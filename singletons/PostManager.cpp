#include <iostream>
#include "PostManager.hpp"
#include "UserManager.hpp"
#include "../models/Post.hpp"
#include "../models/User.hpp"
#include "../models/Friend.hpp"
#include "../singletons/ConnectionManager.hpp"

PostManager* PostManager::instance = nullptr;

PostManager::PostManager() {}

PostManager* PostManager::getInstance() {
    if(instance == nullptr)
        instance = new PostManager();
    return instance;
}

vector<Post*> PostManager::getNewsFeed() {
    User* currentUser = UserManager::getInstance()->getCurrentUser();
    if(this->userFeeds.find(currentUser) == this->userFeeds.end())
        this->userFeeds[currentUser] = vector<Post*>();
    return this->userFeeds[currentUser];
}

Post* PostManager::addPost(string title, string caption, string mediaUrl, MediaType mediaType) {
    User* currentUser = UserManager::getInstance()->getCurrentUser();
    vector<Friend*> userFriends = ConnectionManager::getInstance()->getFriends();
    Post* post = new Post(to_string(this->posts.size()), title, caption, mediaUrl, mediaType, currentUser);
    this->posts.push_back(post);
    this->userFeeds[currentUser].insert(this->userFeeds[currentUser].begin(), post);
    for(Friend* friendConnection : userFriends)
        this->userFeeds[friendConnection->getFriendUser()].insert(this->userFeeds[friendConnection->getFriendUser()].begin(), this->posts[this->posts.size() - 1]);
    cout << "[Post added]" << endl;
    return post;
}

void PostManager::likePost(Post* post) {
    cout << "[Like added]" << endl;
    User* currentUser = UserManager::getInstance()->getCurrentUser();
    post->like();
    post->notify(currentUser->getUsername() + " liked your post.");
}

void PostManager::commentPost(Post* post, string text) {
    User* currentUser = UserManager::getInstance()->getCurrentUser();
    post->comment(text);
    post->notify(currentUser->getUsername() + " commented on your post," + " text:" + text);
}