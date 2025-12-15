#include <iostream>
#include "Like.hpp"
#include "User.hpp"
#include "Post.hpp"

Like::Like(string id, User* liker, Post* post) {
    this->id = id;
    this->liker = liker;
    this->post = post;
}

string Like::getId() {
    return this->id;
}

User* Like::getLiker() {
    return this->liker;
}

Post* Like::getPost() {
    return this->post;
}

void Like::display() {
    cout << "[Like id:" << this->id << ", liker:" << this->liker->getUsername() << ", post:" << this->post->getId() << "]" << endl;
}