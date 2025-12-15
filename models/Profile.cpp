#include <iostream>
#include "Profile.hpp"

Profile::Profile(string profilePicUrl, string bio, vector<string> interests) {
    this->profilePicUrl = profilePicUrl;
    this->bio = bio;
    this->interests = interests;
}

string Profile::getProfilePicUrl() {
    return this->profilePicUrl;
}

string Profile::getBio() {
    return this->bio;
}

vector<string> Profile::getInterests() {
    return this->interests;
}

void Profile::setProfilePicUrl(string profilePicUrl) {
    this->profilePicUrl = profilePicUrl;
}

void Profile::setBio(string bio) {
    this->bio = bio;
}

void Profile::setInterests(vector<string> interests) {
    this->interests = interests;
}

void Profile::display() {
    string interestStr = "";
    for(string interest : this->interests)
        interestStr += "#" + interest + " ";
    cout << "[Profile profilePicUrl:" << this->profilePicUrl << ", bio:" << this->bio << ", interests:" << interestStr << "]" << endl;
}