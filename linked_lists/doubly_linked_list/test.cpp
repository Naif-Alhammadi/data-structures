#include <iostream>
#include "doubly_linked_list.hpp"
using namespace std;

int main(void)
{
    DoublyLinkedList doubly_linked_list;
    doubly_linked_list.create(10);
    doubly_linked_list.insert(1, 0);
    doubly_linked_list.insert(11, 11);
    doubly_linked_list.insert(12, 12);

    doubly_linked_list.insert(5, 34);
    doubly_linked_list.display();
    cout << "size: " << doubly_linked_list.get_size() << endl;
}