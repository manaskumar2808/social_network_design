#ifndef CONNECTION_MANAGER_HPP
#define CONNECTION_MANAGER_HPP

#include <vector>
#include <string>
using namespace std;

class Friend;
class Request;
class User;

class ConnectionManager {
    vector<Friend*> friends;
    vector<Request*> requests;
    static ConnectionManager* instance;

    ConnectionManager();

public:
    static ConnectionManager* getInstance();
    void sendRequest(User* user);
    void acceptRequest(Request* request);
    void declineRequest(Request* request);
    vector<Friend*> getFriends();
    vector<Request*> getRequests();
};

#endif