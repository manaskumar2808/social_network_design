#include <iostream>
#include "Friend.hpp"
#include "User.hpp"
#include "../singletons/UserManager.hpp"

Friend::Friend(User *user1, User *user2) {
    this->user1 = user1;
    this->user2 = user2;
}

User* Friend::getFriendUser() {
    User* currentUser = UserManager::getInstance()->getCurrentUser();
    return this->user1 == currentUser ? this->user2 : this->user1;
}

bool Friend::hasCurrentUser() {
    User* currentUser = UserManager::getInstance()->getCurrentUser();
    return this->user1 == currentUser || this->user2 == currentUser;
}

void Friend::display() {
    cout << "[Friend user:" << getFriendUser()->getUsername() << "]" << endl;
}