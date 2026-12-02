#include <iostream>
#include "singly_linked_list.hpp"
using namespace std;

int main(void)
{
    LinkedList list;

    // build the linked list from 1 to a given number
    cout << "----- build the linked list from 1 to a given number -----" << endl;

    int number;
    cout << "enter the numbers: ";
    cin >> number;
    cout << endl;

    list.bulid(number);
    cout << endl;

    // print
    cout << "----- print the linked list -----" << endl;
    list.traversing();

    // search
    cout << "----- search inside the linked list -----" << endl;

    cout << "enter the number you want to search for: ";
    cin >> number;

    std::cout << list.search(number) << endl;
    cout << endl;

    // push
    cout << "----- push node to the last of linked list -----" << endl;

    cout << "enter number you want to push: ";
    cin >> number;

    list.push(number);
    list.traversing();
    cout << endl;

    // pop
    char pop = 'n';
    cout << "----- pop node from the last of linked list -----" << endl;

    cout << "pop? y/n : ";
    cin >> pop;

    if (pop == 'y')
    {
        list.pop();
        list.traversing();
    }
    cout << endl;

    // insert to the beginning
    cout << "----- insert node to the beginning of linked list -----" << endl;

    cout << "enter number you want to add to the beginning: ";
    cin >> number;

    list.insert_at_beginning(number);
    list.traversing();
    cout << endl;

    // delete from the beginning
    cout << "----- delete node from the beginning of linked list -----" << endl;

    cout << "delete? y/n : ";
    cin >> pop;

    if (pop == 'y')
    {
        list.delete_from_beginning();
        list.traversing();
    }
    cout << endl;

    // inseration
    int position;
    cout << "----- insert node to linked list -----" << endl;

    cout << "enter number you want to add to the list: ";
    cin >> number;

    cout << "enter the position: ";
    cin >> position;

    list.insert(number, position);
    list.traversing();
    cout << endl;

    // delete at position
    cout << "----- delete node from a specific position of linked list -----" << endl;

    cout << "delete position: ";
    cin >> position;

    list.delete_at_position(position);
    list.traversing();

    cout << endl;


    // update a node
    int previous_value;
    cout << "----- update node  -----" << endl;

    cout << "previous value: ";
    cin >> previous_value;

    cout << "new value: ";
    cin >> number;

    list.update(previous_value, number);
    list.traversing();

    cout << endl;

    // size of the linked list
    cout << "----- the size of the linked list -----" << endl;

    cout << list.size() << endl;
}