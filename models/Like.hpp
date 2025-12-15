#ifndef LIKE_HPP
#define LIKE_HPP

#include <string>
using namespace std;

class User;
class Post;

class Like {
    string id;
    User* liker;
    Post* post;
public:
    Like(string id, User* liker, Post* post);
    string getId();
    User* getLiker();
    Post* getPost();
    void display();
};

#endif