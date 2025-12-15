#ifndef FRIEND_HPP
#define FRIEND_HPP

class User;

class Friend {
    User *user1, *user2;

public:
    Friend(User *user1, User *user2);
    User* getFriendUser();
    bool hasCurrentUser();
    void display();
};


#endif