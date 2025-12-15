#include <iostream>
#include "Comment.hpp"
#include "User.hpp"
#include "Post.hpp"

Comment::Comment(string id, string text, User* commentor, Post* post) {
    this->id = id;
    this->text = text;
    this->commentor = commentor;
    this->post = post;
}

string Comment::getId() {
    return this->id;
}

User* Comment::getCommentor() {
    return this->commentor;
}

Post* Comment::getPost() {
    return this->post;
}

string Comment::getText() {
    return this->text;
}

void Comment::display() {
    cout << "[Comment id:" << this->id << ", text:" << this->text << ", commentor:" << this->commentor->getUsername() << ", post:" << this->post->getId() << "]" << endl;
}