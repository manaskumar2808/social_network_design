#ifndef POST_MANAGER_HPP
#define POST_MANAGER_HPP

#include <vector>
#include <map>
#include <string>
#include "../enums/MediaType.hpp"
using namespace std;

class Post;
class User;

class PostManager {
    vector<Post*> posts;
    map<User*, vector<Post*>> userFeeds;
    static PostManager* instance;
    int postId, likeId, commentId;

    PostManager();
public:

    static PostManager* getInstance();
    vector<Post*> getNewsFeed();
    Post* addPost(string title, string caption, string mediaUrl, MediaType mediaType);
    void likePost(Post* post);
    void commentPost(Post* post, string text);
};

#endif