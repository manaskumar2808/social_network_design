#include <iostream>
#include "Request.hpp"
#include "User.hpp"

Request::Request(User* sender, User* receiver) {
    this->sender = sender;
    this->receiver = receiver;
    this->status = RequestStatus::PENDING;
}

void Request::accept() {
    this->status = RequestStatus::ACCEPTED;
}

void Request::decline() {
    this->status = RequestStatus::DECLINED;
}

User* Request::getSender() {
    return this->sender;
}

User* Request::getReceiver() {
    return this->receiver;
}

void Request::display() {
    string statusStr = "";
    switch(status) {
        case RequestStatus::PENDING:
            statusStr = "PENDING";
            break;
        case RequestStatus::ACCEPTED:
            statusStr = "ACCEPTED";
            break;
        case RequestStatus::DECLINED:
            statusStr = "DECLINED";
            break;
        default:
            statusStr = "INVALID";
            break;
    }
    cout << "[Request sender:" << this->sender->getUsername() << ", receiver:" << this->receiver->getUsername() << ", status:" << statusStr << "]" << endl;
}

void Request::notify(string message) {
    sender->update(message);
}