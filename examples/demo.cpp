
#include <iostream>
#include "../include/singly_linked_list.h"
#include "../include/doubly_linked_list.h"
#include "../include/stack.h"
#include "../include/queue.h"

using namespace std;

int main() {

    // 1. Singly Linked List
    cout << "\n--- SINGLY LINKED LIST ---\n";

    SinglyLinkedList list;

    list.insertAtEnd(10);
    list.insertAtEnd(20);
    list.insertAtEnd(30);

    cout << "List: ";
    list.display();

    cout << "Search 20: "
         << (list.search(20) ? "Found" : "Not Found") << endl;

    list.deleteFromBeginning();

    cout << "After deletion: ";
    list.display();


    // 2. Doubly Linked List
    cout << "\n--- DOUBLY LINKED LIST ---\n";

    DoublyLinkedList dlist;

    dlist.insertAtEnd(100);
    dlist.insertAtEnd(200);
    dlist.insertAtEnd(300);

    cout << "Forward: ";
    dlist.displayForward();

    cout << "Backward: ";
    dlist.displayBackward();

    dlist.deleteFromEnd();

    cout << "After deletion: ";
    dlist.displayForward();


    // 3. Stack
    cout << "\n--- STACK ---\n";

    Stack stack;

    stack.push(10);
    stack.push(20);
    stack.push(30);

    cout << "Stack: ";
    stack.display();

    cout << "Top element: " << stack.peek() << endl;

    stack.pop();

    cout << "After pop: ";
    stack.display();


    // 4. Queue
    cout << "\n--- QUEUE ---\n";

    Queue queue;

    queue.enqueue(10);
    queue.enqueue(20);
    queue.enqueue(30);

    cout << "Queue: ";
    queue.display();

    cout << "Front element: " << queue.peek() << endl;

    queue.dequeue();

    cout << "After dequeue: ";
    queue.display();

    return 0;
}
