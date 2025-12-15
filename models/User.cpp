#include <iostream>
#include "User.hpp"

User::User(string username, string password, string email) {
    this->username = username;
    this->password = password;
    this->email = email;
}

string User::getUsername() {
    return this->username;
}

string User::getPassword() {
    return this->password;
}

string User::getEmail() {
    return this->email;
}

Profile* User::getProfile() {
    return this->profile;
}

void User::setProfile(Profile* profile) {
    this->profile = profile;
}

bool User::valid(string username, string password) {
    return this->username == username && this->password == password;
}

void User::update(string message) {
    cout << "[User " << this->username << " received notification: " << message << "]" << endl;
}