#include <iostream>
using namespace std;

#define MAX 100

class Stack {
    int top;
    int arr[MAX];
public:
    Stack() { top = -1; }

    void push(int x) {
        if(top >= MAX-1) {
            cout << "Stack Overflow\n";
            return;
        }
        arr[++top] = x;
        cout << x << " pushed to stack\n";
    }

    void pop() {
        if(top < 0) {
            cout << "Stack Underflow\n";
            return;
        }
        cout << arr[top--] << " popped from stack\n";
    }

    void display() {
        if(top < 0) {
            cout << "Stack is empty\n";
            return;
        }
        cout << "Stack elements: ";
        for(int i = 0; i <= top; i++)
            cout << arr[i] << " ";
        cout << endl;
    }
};

int main() {
    Stack s;
    s.push(10);
    s.push(20);
    s.display();
    s.pop();
    s.display();
    return 0;
}
