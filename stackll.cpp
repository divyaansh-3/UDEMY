#include<iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
};

class Stack {
    Node* top;   // this is the TOP pointer

public:
    Stack() {
        top = NULL;
    }

    void push(int x) {
        Node* t = new Node();
        t->data = x;
        t->next = top;
        top = t;
    }

    int pop() {
        if (top == NULL) {
            cout << "Stack is empty\n";
            return -1;
        }

        Node* p = top;
        int x = p->data;
        top = top->next;
        delete p;
        return x;
    }

    void display() {
        Node* temp = top;
        while (temp) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    int peek(int pos) {
        Node* temp = top;
        for (int i = 1; i < pos && temp; i++) {
            temp = temp->next;
        }
        return temp ? temp->data : -1;
    }
};

int main() {
    Stack s;
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);

    s.display();   // 4 3 2 1
}
