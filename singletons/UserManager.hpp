#ifndef USER_MANAGER_HPP
#define USER_MANAGER_HPP

#include <vector>
#include <string>
using namespace std;

class User;

class UserManager {
    vector<User*> users;
    User* currentUser;
    static UserManager* instance;

    UserManager();
public:

    static UserManager* getInstance();
    User* signup(string username, string password, string email);
    bool login(string username, string password);
    void logout();
    User* getCurrentUser();
    User* getUser(string username);
};

#endif