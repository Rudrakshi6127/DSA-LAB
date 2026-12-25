
#ifndef DOUBLY_LINKED_LIST_H
#define DOUBLY_LINKED_LIST_H

#include <iostream>
using namespace std;

class DoublyLinkedList {
private:
    struct Node {
        int data;
        Node* next;
        Node* prev;

        Node(int value) {
            data = value;
            next = nullptr;
            prev = nullptr;
        }
    };

    Node* head;
    Node* tail;
    int count;

public:
    DoublyLinkedList() {
        head = nullptr;
        tail = nullptr;
        count = 0;
    }

    ~DoublyLinkedList() {
        clear();
    }

    // Prevent unsafe copying
    DoublyLinkedList(const DoublyLinkedList&) = delete;
    DoublyLinkedList& operator=(const DoublyLinkedList&) = delete;

    void insertAtBeginning(int value) {
        Node* newNode = new Node(value);

        if (head == nullptr) {
            head = tail = newNode;
        } else {
            newNode->next = head;
            head->prev = newNode;
            head = newNode;
        }

        count++;
    }

    void insertAtEnd(int value) {
        Node* newNode = new Node(value);

        if (tail == nullptr) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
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

        if (position == count) {
            insertAtEnd(value);
            return;
        }

        Node* temp = head;

        for (int i = 0; i < position; i++) {
            temp = temp->next;
        }

        Node* newNode = new Node(value);
        newNode->prev = temp->prev;
        newNode->next = temp;

        temp->prev->next = newNode;
        temp->prev = newNode;

        count++;
    }

    void deleteFromBeginning() {
        if (head == nullptr) {
            return;
        }

        Node* temp = head;
        head = head->next;

        if (head != nullptr) {
            head->prev = nullptr;
        } else {
            tail = nullptr;
        }

        delete temp;
        count--;
    }

    void deleteFromEnd() {
        if (tail == nullptr) {
            return;
        }

        Node* temp = tail;
        tail = tail->prev;

        if (tail != nullptr) {
            tail->next = nullptr;
        } else {
            head = nullptr;
        }

        delete temp;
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

        if (position == count - 1) {
            deleteFromEnd();
            return;
        }

        Node* temp = head;

        for (int i = 0; i < position; i++) {
            temp = temp->next;
        }

        temp->prev->next = temp->next;
        temp->next->prev = temp->prev;

        delete temp;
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

    void displayForward() {
        Node* temp = head;

        while (temp != nullptr) {
            cout << temp->data << " <-> ";
            temp = temp->next;
        }

        cout << "NULL\n";
    }

    void displayBackward() {
        Node* temp = tail;

        while (temp != nullptr) {
            cout << temp->data << " <-> ";
            temp = temp->prev;
        }

        cout << "NULL\n";
    }

    void clear() {
        while (head != nullptr) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }

        tail = nullptr;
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
