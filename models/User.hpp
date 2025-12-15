#ifndef USER_HPP
#define USER_HPP

#include <string>
#include "../interfaces/IObserver.hpp"
using namespace std;

class Profile;

class User: public IObserver {
    string username;
    string password;
    string email;
    Profile* profile;
public:
    User(string username, string password, string email);
    string getUsername();
    string getPassword();
    string getEmail();
    Profile* getProfile();
    void setProfile(Profile* profile);
    bool valid(string username, string password);
    void update(string message);
};

#endif