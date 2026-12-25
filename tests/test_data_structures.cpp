
#include <iostream>
#include <cassert>

#include "../include/singly_linked_list.h"
#include "../include/doubly_linked_list.h"
#include "../include/stack.h"
#include "../include/queue.h"

using namespace std;

int main() {

    cout << "========= UNIT TESTING =========\n\n";

    // 1. Singly Linked List
    SinglyLinkedList list;

    assert(list.isEmpty());
    assert(list.size() == 0);

    list.insertAtBeginning(10);
    list.insertAtEnd(20);
    list.insertAtPosition(15, 1);

    assert(list.size() == 3);
    assert(list.search(10));
    assert(list.search(15));
    assert(list.search(20));
    assert(!list.search(99));

    list.deleteFromBeginning();
    assert(!list.search(10));

    list.deleteFromEnd();
    assert(!list.search(20));

    list.deleteAtPosition(0);
    assert(list.isEmpty());

    list.clear();

    cout << "Singly Linked List: PASSED\n";


    // 2. Doubly Linked List
    DoublyLinkedList dlist;

    assert(dlist.isEmpty());

    dlist.insertAtBeginning(100);
    dlist.insertAtEnd(300);
    dlist.insertAtPosition(200, 1);

    assert(dlist.size() == 3);
    assert(dlist.search(100));
    assert(dlist.search(200));
    assert(dlist.search(300));
    assert(!dlist.search(999));

    dlist.deleteFromBeginning();
    assert(!dlist.search(100));

    dlist.deleteFromEnd();
    assert(!dlist.search(300));

    dlist.deleteAtPosition(0);
    assert(dlist.isEmpty());

    dlist.clear();

    cout << "Doubly Linked List: PASSED\n";


    // 3. Stack
    Stack stack;

    assert(stack.isEmpty());

    stack.push(10);
    stack.push(20);
    stack.push(30);

    assert(stack.size() == 3);
    assert(stack.peek() == 30);
    assert(stack.search(20));
    assert(!stack.search(99));

    stack.pop();
    assert(stack.peek() == 20);

    stack.pop();
    stack.pop();

    assert(stack.isEmpty());

    stack.clear();

    cout << "Stack: PASSED\n";


    // 4. Queue
    Queue queue;

    assert(queue.isEmpty());

    queue.enqueue(10);
    queue.enqueue(20);
    queue.enqueue(30);

    assert(queue.size() == 3);
    assert(queue.peek() == 10);
    assert(queue.search(20));
    assert(!queue.search(99));

    queue.dequeue();
    assert(queue.peek() == 20);

    queue.dequeue();
    queue.dequeue();

    assert(queue.isEmpty());

    queue.clear();

    cout << "Queue: PASSED\n";


    cout << "\nALL UNIT TESTS PASSED SUCCESSFULLY!\n";

    return 0;
}
