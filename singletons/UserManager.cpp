#include <iostream>
#include "UserManager.hpp"
#include "../models/User.hpp"

UserManager* UserManager::instance = nullptr;

UserManager* UserManager::getInstance() {
    if(instance == nullptr)
        instance = new UserManager();
    return instance;
}

UserManager::UserManager() {}

User* UserManager::signup(string username, string password, string email) {
    User* user = new User(username, password, email);
    cout << "[User " << username << " signed up]" << endl;
    this->users.push_back(user);
    return user;
}

bool UserManager::login(string username, string password) {
    for(User* user : this->users) {
        if(user->valid(username, password)) {
            this->currentUser = user;
            cout << "[User " << username << " logged in]" << endl;
            return true;
        }
    }
    return false;
}

void UserManager::logout() {
    cout << "[User " << this->currentUser->getUsername() << " logged out]" << endl;
    this->currentUser = nullptr;
}

User* UserManager::getCurrentUser() {
    return this->currentUser;
}

User* UserManager::getUser(string username) {
    for(User* user : this->users) {
        if(user->getUsername() == username)
            return user;
    }
    return nullptr;
}
