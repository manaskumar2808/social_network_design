#ifndef REQUEST_HPP
#define REQUEST_HPP

#include <string>
#include "../interfaces/IPublisher.hpp"
#include "../enums/RequestStatus.hpp"
using namespace std;

class User;

class Request: public IPublisher {
    User* sender;
    User* receiver;
    RequestStatus status;

public:
    Request(User* sender, User* receiver);
    void accept();
    void decline();
    User* getSender();
    User* getReceiver();
    void display();
    void notify(string message);
};

#endif