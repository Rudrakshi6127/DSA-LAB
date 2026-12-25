
#ifndef STACK_H
#define STACK_H

#include <iostream>
using namespace std;

class Stack {
private:
    struct Node {
        int data;
        Node* next;

        Node(int value) {
            data = value;
            next = nullptr;
        }
    };

    Node* topNode;
    int count;

public:
    Stack() {
        topNode = nullptr;
        count = 0;
    }

    ~Stack() {
        clear();
    }

    // Push an element onto the stack
    void push(int value) {
        Node* newNode = new Node(value);

        newNode->next = topNode;
        topNode = newNode;

        count++;
    }

    // Remove the top element
    void pop() {
        if (topNode == nullptr) {
            cout << "Stack is empty\n";
            return;
        }

        Node* temp = topNode;
        topNode = topNode->next;

        delete temp;
        count--;
    }

    // Return the top element
    int peek() const {
        if (topNode == nullptr) {
            cout << "Stack is empty\n";
            return -1;
        }

        return topNode->data;
    }

    // Search for an element
    bool search(int value) const {
        Node* temp = topNode;

        while (temp != nullptr) {
            if (temp->data == value) {
                return true;
            }

            temp = temp->next;
        }

        return false;
    }

    // Display stack from top to bottom
    void display() const {
        Node* temp = topNode;

        while (temp != nullptr) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }

        cout << "NULL\n";
    }

    bool isEmpty() const {
        return topNode == nullptr;
    }

    int size() const {
        return count;
    }

    // Release all allocated memory
    void clear() {
        while (topNode != nullptr) {
            Node* temp = topNode;
            topNode = topNode->next;
            delete temp;
        }

        count = 0;
    }
};

#endif
