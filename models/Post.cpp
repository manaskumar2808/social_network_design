#include <iostream>
#include "Post.hpp"
#include "Like.hpp"
#include "Comment.hpp"
#include "User.hpp"
#include "../singletons/UserManager.hpp"

Post::Post(string id, string title, string caption, string mediaUrl, MediaType mediaType, User* creator) {
    this->id = id;
    this->title = title;
    this->caption = caption;
    this->mediaUrl = mediaUrl;
    this->mediaType = mediaType;
    this->creator = creator;
}

string Post::getId() {
    return this->id;
}

string Post::getTitle() {
    return this->title;
}

string Post::getCaption() {
    return this->caption;
}

string Post::getMediaUrl() {
    return this->mediaUrl;
}

MediaType Post::getMediaType() {
    return this->mediaType;
}

User* Post::getCreator() {
    return this->creator;
}

vector<Like*> Post::getLikes() {
    return this->likes;
}

vector<Comment*> Post::getComments() {
    return this->comments;
}

void Post::like() {
    User* currentUser = UserManager::getInstance()->getCurrentUser();
    Like* like = new Like("like_" + this->id + "_" + to_string(this->likes.size()), currentUser, this);
    this->likes.push_back(like);
}

void Post::comment(string text) {
    User* currentUser = UserManager::getInstance()->getCurrentUser();
    Comment* comment = new Comment("comment_" + this->id + "_" + to_string(this->comments.size()), text, currentUser, this);
    this->comments.push_back(comment);
}

void Post::notify(string message) {
    this->creator->update(message);
}

void Post::display() {
    string mediaTypeStr = "";
    switch (this->mediaType) {
        case MediaType::IMAGE:
            mediaTypeStr = "IMAGE";
            break;
        case MediaType::VIDEO:
            mediaTypeStr = "VIDEO";
            break;
        case MediaType::NONE:
            mediaTypeStr = "NONE";
            break;
    }
    cout << "[Post id:" << id << " title:" << title << " caption:" << caption << " mediaUrl:" << mediaUrl << " mediaType:" << mediaTypeStr << " creator:" << creator->getUsername() << "]" << endl;
}