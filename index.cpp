#include <iostream>
#include <vector>
#include <string>
#include "singletons/UserManager.hpp"
#include "singletons/PostManager.hpp"
#include "singletons/ConnectionManager.hpp"
#include "models/User.hpp"
#include "models/Post.hpp"
#include "models/Friend.hpp"
#include "models/Request.hpp"
#include "models/Like.hpp"
#include "models/Comment.hpp"
#include "enums/MediaType.hpp"
using namespace std;

int main() {
    UserManager* userManager = UserManager::getInstance();
    PostManager* postManager = PostManager::getInstance();
    ConnectionManager* connectionManager = ConnectionManager::getInstance();

    vector<Post*> posts;
    vector<Friend*> friends;
    vector<Request*> requests; 

    User* john = userManager->signup("john", "1234", "john@b.com");
    User* jane = userManager->signup("jane", "1234", "jane@b.com");
    User* bob = userManager->signup("bob", "1234", "bob@b.com");
    User* alice = userManager->signup("alice", "1234", "alice@b.com");

    userManager->login("john", "1234");

    postManager->addPost("Delhi walk", "My first walk in delhi.", "https://example.com/post1.jpg", MediaType::IMAGE);
    postManager->addPost("Mumbai arabian sea", "Marine drive experience.", "https://example.com/post2.mp4", MediaType::VIDEO);

    bool flag = true;
    while(flag) {
        User* currentUser = userManager->getCurrentUser();
        if(!currentUser) {
            cout << "1. Signup" << endl;
            cout << "2. Login" << endl;
            cout << "Press any other key to exit." << endl;
            cout << "Enter your choice: ";
            int choice;
            cin >> choice;
            if(choice == 1) {
                string username, password, email;
                cout << "Enter username: ";
                cin >> username;
                cout << "Enter password: ";
                cin >> password;
                cout << "Enter email: ";
                cin >> email;
                userManager->signup(username, password, email);
            } else if(choice == 2) {
                string username, password;
                cout << "Enter username: ";
                cin >> username;
                cout << "Enter password: ";
                cin >> password;
                if(!userManager->login(username, password)) {
                    cout << "[Error: Login failed! Invalid username or password.]" << endl;
                }
            } else {
                cout << "Exiting..." << endl;
                flag = false;
            }
        } else { 
            cout << "1. Create post" << endl;
            cout << "2. View posts" << endl;
            cout << "3. View friends" << endl;
            cout << "4. View requests" << endl;
            cout << "5. Send friend request" << endl;
            cout << "6. Accept friend request" << endl;
            cout << "7. Decline friend request" << endl;
            cout << "8. Like post" << endl;
            cout << "9. Comment on post" << endl;
            cout << "10. Logout" << endl;
            cout << "Press any other key to exit." << endl;
            cout << "Enter your choice: ";
            int choice;
            cin >> choice;
            switch(choice) {
                case 1: {
                    string title, caption, mediaUrl;
                    cin.ignore();
                    cout << "Enter title: ";
                    getline(cin, title);
                    cout << "Enter caption: ";
                    getline(cin, caption);
                    cout << "Enter media url: ";
                    cin >> mediaUrl;
                    cout << "Enter media type: ";
                    int mediaType;
                    cin >> mediaType;
                    postManager->addPost(title, caption, mediaUrl, (MediaType)mediaType);
                    break;
                }
                case 2: {
                    posts = postManager->getNewsFeed();
                    cout << "News Feed: " << endl;
                    for(Post* post : posts) {
                        post->display();
                    }
                    break;
                }
                case 3: {
                    friends = connectionManager->getFriends();
                    cout << "Your Friends: " << endl;
                    for(Friend* f : friends)
                        f->display();
                    break;
                }
                case 4: {
                    requests = connectionManager->getRequests();
                    cout << "Received Requests: " << endl;
                    for(Request* r : requests)
                        r->display();
                    break;
                }
                case 5: {
                    string username;
                    cout << "Enter username to send request: ";
                    cin >> username;
                    User* user = userManager->getUser(username);
                    connectionManager->sendRequest(user);
                    break;
                }
                case 6: {
                    int requestIdx;
                    cout << "Enter request index to accept: ";
                    cin >> requestIdx;
                    requestIdx--;
                    if(requestIdx >= 0 && requestIdx < requests.size()) {
                        Request* request = requests[requestIdx];
                        connectionManager->acceptRequest(request);
                        requests = connectionManager->getRequests();
                    }
                    break;
                }
                case 7: {
                    int requestIdx;
                    cout << "Enter request index to decline: ";
                    cin >> requestIdx;
                    requestIdx--;
                    if(requestIdx >= 0 && requestIdx < requests.size()) {
                        Request* request = requests[requestIdx];
                        connectionManager->declineRequest(request);
                        requests = connectionManager->getRequests();
                    }
                    break;
                }
                case 8: {
                    int postIdx;
                    cout << "Enter post index to like: ";
                    cin >> postIdx;
                    postIdx--;
                    if(postIdx >= 0 && postIdx < posts.size()) {
                        Post* post = posts[postIdx];
                        postManager->likePost(post);
                    }
                    break;
                }
                case 9: {
                    int postIdx;
                    cout << "Enter post index to comment: ";
                    cin >> postIdx;
                    postIdx--;
                    if(postIdx >= 0 && postIdx < posts.size()) {
                        Post* post = posts[postIdx];
                        string comment;
                        cin.ignore();
                        cout << "Enter comment: ";
                        getline(cin, comment);
                        postManager->commentPost(post, comment);
                    }
                    break;
                }
                case 10: {
                    posts = {};
                    friends = {};
                    requests = {};
                    userManager->logout();
                    break;
                }
                default: {
                    cout << "Exiting..." << endl;
                    flag = false;
                    break;
                }
            }
        }
    }

    return 0;
}