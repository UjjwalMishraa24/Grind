#include <iostream>
#define MAX 5
using namespace std;

int arr[MAX];
int top = -1;

void push() {
    if (top == MAX - 1) {
        cout << "Stack OVERFLOW\n";
        return;
    }
    int ele;
    cout << "Enter the number to push: ";
    cin >> ele;
    arr[++top] = ele;
    cout << "You pushed " << ele << "\n";
}

void pop() {
    if (top == -1) {
        cout << "Stack UNDERFLOW\n";
        return;
    }
    cout << arr[top--] << " popped from the stack\n";
}

void peek() {
    if (top == -1) {
        cout << "Stack is empty\n";
        return;
    }
    cout << arr[top] << " is the top element\n";
}

void display() {
    if (top == -1) {
        cout << "Stack is empty\n";
        return;
    }
    for (int i = top; i >= 0; i--) {
        cout << "Index " << i << ": " << arr[i] << "\n";
    }
}

int main() {
    int input;
    do {
        cout << "\n1: push  2: pop  3: peek  4: display  5: exit\n> ";
        cin >> input;

        switch (input) {
            case 1: push();    break;
            case 2: pop();     break;
            case 3: peek();    break;
            case 4: display(); break;
            case 5: cout << "Bye\n"; break;
            default: cout << "Invalid choice\n";
        }
    } while (input != 5);
}
