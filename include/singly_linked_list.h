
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

};

#endif
