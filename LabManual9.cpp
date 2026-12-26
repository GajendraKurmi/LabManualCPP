#include <iostream>
#include <vector>
using namespace std;

class Observer {
public:
    virtual void notify(string msg) = 0;
    virtual ~Observer() {}
};

class Email : public Observer {
public:
    void notify(string msg) {
        cout << "Email: " << msg << endl;
    }
};

class SMS : public Observer {
public:
    void notify(string msg) {
        cout << "SMS: " << msg << endl;
    }
};

class Factory {
public:
    static Observer* create(string type) {
        if (type == "email")
            return new Email();

        if (type == "sms")
            return new SMS();

        return nullptr;
    }
};

class EventManager {
    vector<Observer*> observers;

    EventManager() {}

public:
    static EventManager& getInstance() {
        static EventManager obj;
        return obj;
    }

    void addObserver(Observer *o) {
        observers.push_back(o);
    }

    void notifyAll(string msg) {
        for (auto o : observers)
            o->notify(msg);
    }

    ~EventManager() {
        for (auto o : observers)
            delete o;
    }
};

int main() {
    EventManager &event = EventManager::getInstance();

    event.addObserver(Factory::create("email"));
    event.addObserver(Factory::create("sms"));

    event.notifyAll("Welcome to C++ Notification System");

    return 0;
}