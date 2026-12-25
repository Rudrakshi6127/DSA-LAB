
#ifndef SINGLY_LINKED_LIST_H
#define SINGLY_LINKED_LIST_H

#include <iostream>
using namespace std;

class SinglyLinkedList {
private:
    struct Node {
        int data;
        Node* next;

        Node(int value) {
            data = value;
            next = nullptr;
        }
    };

    Node* head;
    int count;

public:
    SinglyLinkedList() {
        head = nullptr;
        count = 0;
    }

    ~SinglyLinkedList() {
        clear();
    }

    void clear() {
        while (head != nullptr) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
        count = 0;
    }

    int size() const {
        return count;
    }

    bool isEmpty() const {
        return head == nullptr;
    }

    // Insert a node at the beginning
    void insertAtBeginning(int value) {
        Node* newNode = new Node(value);

        newNode->next = head;
        head = newNode;

        count++;
    }

    // Insert a node at the end
    void insertAtEnd(int value) {
        Node* newNode = new Node(value);

        if (head == nullptr) {
            head = newNode;
        } else {
            Node* temp = head;

            while (temp->next != nullptr) {
                temp = temp->next;
            }

            temp->next = newNode;
        }

        count++;
    }

    // Insert a node at a given position (0-based)
    void insertAtPosition(int value, int position) {
        if (position < 0 || position > count) {
            cout << "Invalid position\n";
            return;
        }

        if (position == 0) {
            insertAtBeginning(value);
            return;
        }

        Node* temp = head;

        for (int i = 0; i < position - 1; i++) {
            temp = temp->next;
        }

        Node* newNode = new Node(value);
        newNode->next = temp->next;
        temp->next = newNode;

        count++;
    }

    // Search for a value
    bool search(int value) const {
        Node* temp = head;

        while (temp != nullptr) {
            if (temp->data == value) {
                return true;
            }

            temp = temp->next;
        }

        return false;
    }

    // Display all nodes
    void display() const {
        Node* temp = head;

        while (temp != nullptr) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }

        cout << "NULL\n";
    }


};

#endif
