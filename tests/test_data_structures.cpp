
#include <iostream>
#include <cassert>

#include "../include/singly_linked_list.h"
#include "../include/doubly_linked_list.h"
#include "../include/stack.h"
#include "../include/queue.h"

using namespace std;

int main() {

    cout << "RUNNING UNIT TESTS...\n\n";

    // 1. SINGLY LINKED LIST
    {
        SinglyLinkedList list;

        assert(list.isEmpty());
        assert(list.size() == 0);

        list.insertAtBeginning(20);
        list.insertAtBeginning(10);
        list.insertAtEnd(30);
        list.insertAtPosition(25, 2);

        assert(list.size() == 4);
        assert(list.search(25));
        assert(list.search(100) == false);

        list.deleteFromBeginning();
        assert(list.size() == 3);
        assert(!list.search(10));

        list.deleteFromEnd();
        assert(list.size() == 2);

        list.deleteAtPosition(0);
        assert(list.size() == 1);
        assert(list.search(25));

        list.clear();
        assert(list.isEmpty());

        cout << "Singly Linked List: PASSED\n";
    }

    // 2. DOUBLY LINKED LIST
    {
        DoublyLinkedList list;

        assert(list.isEmpty());

        list.insertAtBeginning(20);
        list.insertAtBeginning(10);
        list.insertAtEnd(30);
        list.insertAtPosition(25, 2);

        assert(list.size() == 4);
        assert(list.search(25));
        assert(!list.search(100));

        list.deleteFromBeginning();
        assert(list.size() == 3);

        list.deleteFromEnd();
        assert(list.size() == 2);

        list.deleteAtPosition(0);
        assert(list.size() == 1);
        assert(list.search(25));

        list.clear();
        assert(list.isEmpty());

        cout << "Doubly Linked List: PASSED\n";
    }

    // 3. STACK
    {
        Stack stack;

        assert(stack.isEmpty());

        stack.push(10);
        stack.push(20);
        stack.push(30);

        assert(stack.size() == 3);
        assert(stack.peek() == 30);
        assert(stack.search(20));

        stack.pop();

        assert(stack.peek() == 20);
        assert(stack.size() == 2);

        stack.clear();
        assert(stack.isEmpty());

        cout << "Stack: PASSED\n";
    }

    // 4. QUEUE
    {
        Queue queue;

        assert(queue.isEmpty());

        queue.enqueue(10);
        queue.enqueue(20);
        queue.enqueue(30);

        assert(queue.size() == 3);
        assert(queue.peek() == 10);
        assert(queue.search(20));

        queue.dequeue();

        assert(queue.peek() == 20);
        assert(queue.size() == 2);

        queue.clear();
        assert(queue.isEmpty());

        cout << "Queue: PASSED\n";
    }

    cout << "\nALL UNIT TESTS PASSED SUCCESSFULLY!\n";

    return 0;
}
