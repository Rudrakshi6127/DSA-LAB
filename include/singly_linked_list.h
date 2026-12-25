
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

    // Prevent unsafe copying
    SinglyLinkedList(const SinglyLinkedList&) = delete;
    SinglyLinkedList& operator=(const SinglyLinkedList&) = delete;

    void insertAtBeginning(int value) {
        Node* newNode = new Node(value);
        newNode->next = head;
        head = newNode;
        count++;
    }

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

    void deleteFromBeginning() {
        if (head == nullptr) {
            return;
        }

        Node* temp = head;
        head = head->next;
        delete temp;
        count--;
    }

    void deleteFromEnd() {
        if (head == nullptr) {
            return;
        }

        if (head->next == nullptr) {
            delete head;
            head = nullptr;
            count--;
            return;
        }

        Node* temp = head;

        while (temp->next->next != nullptr) {
            temp = temp->next;
        }

        delete temp->next;
        temp->next = nullptr;
        count--;
    }

    void deleteAtPosition(int position) {
        if (position < 0 || position >= count) {
            cout << "Invalid position\n";
            return;
        }

        if (position == 0) {
            deleteFromBeginning();
            return;
        }

        Node* temp = head;

        for (int i = 0; i < position - 1; i++) {
            temp = temp->next;
        }

        Node* nodeToDelete = temp->next;
        temp->next = nodeToDelete->next;
        delete nodeToDelete;
        count--;
    }

    bool search(int value) {
        Node* temp = head;

        while (temp != nullptr) {
            if (temp->data == value) {
                return true;
            }

            temp = temp->next;
        }

        return false;
    }

    void display() {
        Node* temp = head;

        while (temp != nullptr) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }

        cout << "NULL\n";
    }

    void clear() {
        while (head != nullptr) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }

        count = 0;
    }

    int size() {
        return count;
    }

    bool isEmpty() {
        return head == nullptr;
    }
};

#endif
