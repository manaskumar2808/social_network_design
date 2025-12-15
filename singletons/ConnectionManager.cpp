#include <iostream>
#include "ConnectionManager.hpp"
#include "UserManager.hpp"
#include "../models/Friend.hpp"
#include "../models/User.hpp"
#include "../models/Request.hpp"

ConnectionManager* ConnectionManager::instance = nullptr;

ConnectionManager::ConnectionManager() {}

ConnectionManager* ConnectionManager::getInstance() {
    if(instance == nullptr)
        instance = new ConnectionManager();
    return instance;
}

void ConnectionManager::sendRequest(User* user) {
    User* currentUser = UserManager::getInstance()->getCurrentUser();
    Request* request = new Request(UserManager::getInstance()->getCurrentUser(), user);
    user->update(currentUser->getUsername() + " sent a friend request.");
    this->requests.push_back(request);
}

void ConnectionManager::acceptRequest(Request* request) {
    User* currentUser = UserManager::getInstance()->getCurrentUser();
    request->accept();
    request->notify(currentUser->getUsername() + " accepted your friend request.");
    Friend* connection = new Friend(request->getSender(), request->getReceiver());
    requests.erase(remove(requests.begin(), requests.end(), request), requests.end());
    this->friends.push_back(connection);
    delete request;
}

void ConnectionManager::declineRequest(Request* request) {
    User* currentUser = UserManager::getInstance()->getCurrentUser();
    request->decline();
    request->notify(currentUser->getUsername() + " declined your friend request.");
    requests.erase(remove(requests.begin(), requests.end(), request), requests.end());
    delete request;
}

vector<Friend*> ConnectionManager::getFriends() {
    vector<Friend*> userFriends;
    for(Friend* connection : this->friends) {
        if(connection->hasCurrentUser())
            userFriends.push_back(connection);
    }
    return userFriends;
}

vector<Request*> ConnectionManager::getRequests() {
    User* currentUser = UserManager::getInstance()->getCurrentUser();
    vector<Request*> userRequests;
    for(Request* request : this->requests) {
        if(request->getReceiver() == currentUser)
            userRequests.push_back(request);
    }
    return userRequests;
}