#ifndef POST_HPP
#define POST_HPP

#include <string>
#include <vector>
#include "../interfaces/IPublisher.hpp"
#include "../enums/MediaType.hpp"
using namespace std;

class User;
class Like;
class Comment;

class Post: public IPublisher {
    string id, title, caption, mediaUrl;
    MediaType mediaType;
    User* creator;
    vector<Like*> likes;
    vector<Comment*> comments;

public:    
    Post(string id, string title, string caption, string mediaUrl, MediaType mediaType, User* creator);
    string getId();
    string getTitle();
    string getCaption();
    string getMediaUrl();
    MediaType getMediaType();
    User* getCreator();
    vector<Like*> getLikes();
    vector<Comment*> getComments();
    void like();
    void comment(string text);
    void display();
    void notify(string message);
};

#endif