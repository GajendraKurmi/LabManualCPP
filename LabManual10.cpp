#include <iostream>
#include <thread>
#include <mutex>
#include <queue>
#include <condition_variable>
using namespace std;

queue<int> q;
mutex m;
condition_variable cv;
bool finished = false;

void producer() {
    for (int i = 1; i <= 10; i++) {
        {
            lock_guard<mutex> lock(m);
            q.push(i);
            cout << "Produced: " << i << endl;
        }

        cv.notify_one();
    }

    {
        lock_guard<mutex> lock(m);
        finished = true;
    }

    cv.notify_one();
}

void consumer() {
    while (true) {
        unique_lock<mutex> lock(m);

        cv.wait(lock, [] {
            return !q.empty() || finished;
        });

        if (q.empty() && finished)
            break;

        int item = q.front();
        q.pop();

        cout << "Consumed: " << item << endl;
    }
}

int main() {
    cout << "Producer Consumer Started\n";

    thread t1(producer);
    thread t2(consumer);

    t1.join();
    t2.join();

    cout << "Program Completed\n";

    return 0;
}