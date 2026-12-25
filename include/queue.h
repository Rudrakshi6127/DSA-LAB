
#ifndef QUEUE_H
#define QUEUE_H

#include <iostream>
using namespace std;

class Queue {
private:
    struct Node {
        int data;
        Node* next;

        Node(int value) {
            data = value;
            next = nullptr;
        }
    };

    Node* frontNode;
    Node* rearNode;
    int count;

public:
    Queue() {
        frontNode = nullptr;
        rearNode = nullptr;
        count = 0;
    }

    ~Queue() {
        clear();
    }

    // Add element at the rear
    void enqueue(int value) {
        Node* newNode = new Node(value);

        if (rearNode == nullptr) {
            frontNode = rearNode = newNode;
        } else {
            rearNode->next = newNode;
            rearNode = newNode;
        }

        count++;
    }

    // Remove element from the front
    void dequeue() {
        if (frontNode == nullptr) {
            cout << "Queue is empty\n";
            return;
        }

        Node* temp = frontNode;
        frontNode = frontNode->next;

        if (frontNode == nullptr) {
            rearNode = nullptr;
        }

        delete temp;
        count--;
    }

    // View the front element
    int peek() const {
        if (frontNode == nullptr) {
            cout << "Queue is empty\n";
            return -1;
        }

        return frontNode->data;
    }

    // Search for an element
    bool search(int value) const {
        Node* temp = frontNode;

        while (temp != nullptr) {
            if (temp->data == value) {
                return true;
            }

            temp = temp->next;
        }

        return false;
    }

    // Display queue from front to rear
    void display() const {
        Node* temp = frontNode;

        while (temp != nullptr) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }

        cout << "NULL\n";
    }

    bool isEmpty() const {
        return frontNode == nullptr;
    }

    int size() const {
        return count;
    }

    // Release all allocated memory
    void clear() {
        while (frontNode != nullptr) {
            Node* temp = frontNode;
            frontNode = frontNode->next;
            delete temp;
        }

        rearNode = nullptr;
        count = 0;
    }
};

#endif
