#include <iostream>
#include <cstring>
#include <utility>
using namespace std;

class MyString {
    char *data;

public:
    MyString(const char *s) {
        data = new char[strlen(s) + 1];
        strcpy(data, s);
        cout << "Constructor Called\n";
    }

    MyString(const MyString &s) {
        data = new char[strlen(s.data) + 1];
        strcpy(data, s.data);
        cout << "Copy Constructor Called\n";
    }

    MyString(MyString &&s) noexcept {
        data = s.data;
        s.data = nullptr;
        cout << "Move Constructor Called\n";
    }

    void display() {
        if (data)
            cout << data << endl;
    }

    ~MyString() {
        delete[] data;
    }
};

template <class T>
void show(T &&x) {
    MyString temp(forward<T>(x));
    temp.display();
}

int main() {
    MyString s1("Hello C++");

    cout << "\nCopy Operation:\n";
    MyString s2 = s1;
    s2.display();

    cout << "\nMove Operation:\n";
    MyString s3 = move(s1);
    s3.display();

    return 0;
}