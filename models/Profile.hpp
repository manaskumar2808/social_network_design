#ifndef PROFILE_HPP
#define PROFILE_HPP

#include <string>
#include <vector>
using namespace std;

class Profile {
    string profilePicUrl;
    string bio;
    vector<string> interests;

public:
    Profile(string profilePicUrl, string bio, vector<string> interests);
    string getProfilePicUrl();
    string getBio();
    vector<string> getInterests();
    void setProfilePicUrl(string profilePicUrl);
    void setBio(string bio);
    void setInterests(vector<string> interests);
    void display();
};

#endif