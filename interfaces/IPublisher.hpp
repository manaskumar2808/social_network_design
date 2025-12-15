#ifndef IPUBLISHER_HPP
#define IPUBLISHER_HPP

#include <string>
using namespace std;

class IPublisher {
public:
    virtual void notify(string message) = 0;
};

#endif