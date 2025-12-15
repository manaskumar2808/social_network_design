#ifndef COMMENT_HPP
#define COMMENT_HPP

#include <string>
using namespace std;

class User;
class Post;

class Comment {
    string id;
    User* commentor;
    Post* post;
    string text;
public:
    Comment(string id, string text, User* commentor, Post* post);
    string getId();
    User* getCommentor();
    Post* getPost();
    string getText();
    void display();
};

#endif