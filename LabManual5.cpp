#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
using namespace std;

class Student {
public:
    string name;
    int mark;

    Student(string n, int m) {
        name = n;
        mark = m;
    }
};

int main() {
    vector<Student> s = {
        {"Arun", 85},
        {"Bala", 72},
        {"Ravi", 65},
        {"Kumar", 91}
    };

    sort(s.begin(), s.end(), [](Student a, Student b) {
        return a.mark > b.mark;
    });

    cout << "Student Details:\n";

    for (auto x : s) {
        cout << x.name << " " << x.mark << endl;
    }

    auto it = find_if(s.begin(), s.end(), [](Student a) {
        return a.mark > 80;
    });

    if (it != s.end())
        cout << "First student above 80: " << it->name << endl;

    int total = accumulate(s.begin(), s.end(), 0,
        [](int sum, Student a) {
            return sum + a.mark;
        });

    cout << "Total Marks: " << total << endl;
    cout << "Average: " << total / 4.0 << endl;

    return 0;
}