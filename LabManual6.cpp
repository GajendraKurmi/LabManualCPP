#include <iostream>
#include <memory>
using namespace std;

class Resource {
public:
    Resource() {
        cout << "Resource Created\n";
    }

    ~Resource() {
        cout << "Resource Destroyed\n";
    }

    void display() {
        cout << "Resource is in use\n";
    }
};

template <class T>
class MySmartPointer {
    T *ptr;

public:
    MySmartPointer(T *p) {
        ptr = p;
    }

    ~MySmartPointer() {
        delete ptr;
    }

    T* operator->() {
        return ptr;
    }
};

int main() {
    cout << "Custom Smart Pointer:\n";
    {
        MySmartPointer<Resource> p(new Resource);
        p->display();
    }

    cout << "\nUnique Pointer:\n";
    {
        unique_ptr<Resource> p(new Resource);
        p->display();
    }

    cout << "\nShared Pointer:\n";
    {
        shared_ptr<Resource> p1 = make_shared<Resource>();
        shared_ptr<Resource> p2 = p1;

        cout << "Reference Count: " << p1.use_count() << endl;
    }

    return 0;
}