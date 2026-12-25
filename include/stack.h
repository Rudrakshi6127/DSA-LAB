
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

    // Prevent unsafe copying
    Stack(const Stack&) = delete;
    Stack& operator=(const Stack&) = delete;

    void push(int value) {
        Node* newNode = new Node(value);
        newNode->next = topNode;
        topNode = newNode;
        count++;
    }

    void pop() {
        if (topNode == nullptr) {
            return;
        }

        Node* temp = topNode;
        topNode = topNode->next;
        delete temp;
        count--;
    }

    int peek() {
        if (topNode == nullptr) {
            return -1;
        }

        return topNode->data;
    }

    bool search(int value) {
        Node* temp = topNode;

        while (temp != nullptr) {
            if (temp->data == value) {
                return true;
            }

            temp = temp->next;
        }

        return false;
    }

    void display() {
        Node* temp = topNode;

        while (temp != nullptr) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }

        cout << "NULL\n";
    }

    void clear() {
        while (topNode != nullptr) {
            Node* temp = topNode;
            topNode = topNode->next;
            delete temp;
        }

        count = 0;
    }

    int size() {
        return count;
    }

    bool isEmpty() {
        return topNode == nullptr;
    }
};

#endif
