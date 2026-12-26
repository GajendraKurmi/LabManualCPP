#include <iostream>
using namespace std;

template <class T>
class Stack {
    T a[5];
    int top;

public:
    Stack() {
        top = -1;
    }

    void push(T x) {
        if (top == 4)
            cout << "Stack Full\n";
        else
            a[++top] = x;
    }

    void pop() {
        if (top == -1)
            cout << "Stack Empty\n";
        else
            cout << "Popped: " << a[top--] << endl;
    }

    void display() {
        for (int i = top; i >= 0; i--)
            cout << a[i] << " ";
        cout << endl;
    }
};

template <class T>
class Queue {
    T a[5];
    int front, rear;

public:
    Queue() {
        front = 0;
        rear = -1;
    }

    void enqueue(T x) {
        if (rear == 4)
            cout << "Queue Full\n";
        else
            a[++rear] = x;
    }

    void dequeue() {
        if (front > rear)
            cout << "Queue Empty\n";
        else
            cout << "Deleted: " << a[front++] << endl;
    }

    void display() {
        for (int i = front; i <= rear; i++)
            cout << a[i] << " ";
        cout << endl;
    }
};

int main() {
    Stack<int> s;
    s.push(10);
    s.push(20);
    s.push(30);

    cout << "Stack: ";
    s.display();
    s.pop();

    Queue<int> q;
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    cout << "Queue: ";
    q.display();
    q.dequeue();

    return 0;
}