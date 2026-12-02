#include <iostream>
#include "singly_linked_list.hpp"
using namespace std;

LinkedList::LinkedList()
{
    list = nullptr;
    tail = nullptr;
    size_of_list = -1;
}

// create the linked list data structure from 1 to a given number
void LinkedList::bulid(int number)
{
    // Timpe: O(n)
    // Space: O(n)

    // pass through the numbers
    for (int i = 0; i < number; i++)
    {
        // declare the node at the heap
        Node *node = new Node;

        // insert the value and the next node
        node->value = i + 1;
        node->next = nullptr;

        // if list is empty and does not point to a node
        if (list == nullptr)
        {
            // point to the first node
            list = node;
            tail = node;
            size_of_list++;
            continue;
        }

        // if the list already points to a node
        else
        {

            // search for the itme that points to null (last item in the list)
            for (Node *tmp = list; tmp != nullptr; tmp = tmp->next)
            {
                if (tmp->next == nullptr)
                {
                    tail = node;
                    tmp->next = node;
                    size_of_list++;
                    break;
                }
            }
        }
    }
}

// print the values of the linked list
void LinkedList::traversing()
{
    // Time: O(n)
    // Space: O(1)

    // declare a temporary pointer
    Node *tmp = list;

    // if list empty (does not have elements inside it yet)
    if (list == nullptr)
    {
        cout << "list is empty" << endl;
        return;
    }

    // keep printing the values until reaching the end of the list
    while (tmp != nullptr)
    {
        cout << "value: " << tmp->value << endl;

        // update the while condtion
        tmp = tmp->next;
    }
}

// search for a specific number inside the list
bool LinkedList::search(int number)
{
    // Time = O(n)
    // Space = O(1)

    // if list empty (does not have elements inside it yet)
    if (list == nullptr)
    {
        cout << "list is empty" << endl;
        return false;
    }

    // search through the list node by node
    for (Node *tmp = list; tmp != nullptr; tmp = tmp->next)
    {
        // if the value of that node does match the given number
        if (tmp->value == number)
        {
            return true;
        }
    }

    // if the given number did not match with any value of the nodes
    return false;
}

// add a node to the end of the list
void LinkedList::push(int number)
{
    // Time: O(1)
    // Space: O(1)

    // initialize the new node
    Node *node = new Node;

    // add value and next pointer to the node
    node->value = number;
    node->next = nullptr;

    // if list is still empty make the list points to the first node
    if (list == nullptr)
    {
        list = node;
        tail = node;
        size_of_list++;
        return;
    }

    // make the tail(the last node) points to the new node
    tail->next = node;

    // update the tail (the last node)
    tail = node;

    // update the size
    size_of_list++;
}

// remove the last node out of the list
void LinkedList::pop()
{
    // Time: O(n)
    // Space: O(1)

    // if list empty (does not have elements inside it yet)
    if (list == nullptr)
    {
        cout << "list is empty" << endl;
        return;
    }

    // keep track of the previous node
    Node *preNode = nullptr;

    // keep updating the previous node until it reaches the last node
    for (Node *tmp = list; tmp != tail; tmp = tmp->next)
    {
        preNode = tmp;
    }

    // delete the last node
    delete tail;

    // update the next pointer of the previous node to point to null
    preNode->next = nullptr;

    // update the tail
    tail = preNode;

    // reduce the size of the list
    size_of_list--;
}


// insert a node at the beginning of the list
void LinkedList::insert_at_beginning(int number)
{
    // Time: O(1)
    // Space: O(1)

    // add a new node
    Node *node = new Node;

    // set the node value
    node->value = number;

    // if list is empty make the list points to the node
    if (list == nullptr)
    {
        list = node;
        tail = node;
        size_of_list++;
        return;
    }

    // else make the next pointer of the node points to the list (the first node will be the seconde) and the list points to the new node
    node->next = list;
    list = node;
    size_of_list++;
}


// delete the first node from the list
void LinkedList::delete_from_beginning()
{
    // Time: O(1)
    // Space: O(1)

    // if list empty (does not have elements inside it yet)
    if (list == nullptr)
    {
        cout << "list is empty" << endl;
        return;
    }

    // take the second node
    Node *second = list->next;

    // delete the first node
    delete list;

    // update the list
    list = second;
    size_of_list--;
}


// add a new node to a specific position to the list
void LinkedList::insert(int number, int position)
{
    // Time O(n)
    // Space: O(1)
    
    Node *previous = nullptr;

    // if position is not in the range
    if (size_of_list + 1 < position or position < 0)
    {
        cout << "invalid position" << endl;
        return;
    }


    // if position is determined to be the first index
    if (position == 0)
    {
        // insert the number
        LinkedList::insert_at_beginning(number);
        return;
    }

    // if position is determined to be the last index
    else if(position == size_of_list + 1)
    {
        // push the number
        LinkedList::push(number);
        return;
    }

    // else position is in the middle of the list
    else
    {
        // keep tracking of the previous node
        for (int i = 0; i <= position - 1; i++)
        {
            // the first node is pointed by the list
            if (previous == nullptr)
            {
                previous = list;
                continue;
            }

            // update the previous node
            previous = previous->next;
        }
    }

    // the new node that will be added
    Node *node = new Node;
    node->value = number;
    node->next = previous->next;
    previous->next = node;
    size_of_list++;
}


// delete from a specific position
void LinkedList::delete_at_position(int position)
{
    // Time: O(n)
    // Space: O(1)

    Node *previous = nullptr;
    Node *second = nullptr;

    // if position is not in the range
    if(size_of_list + 1 < position or position < 0)
    {
        cout<<"Invalid Position"<<endl;
        return;
    }

    // if position is the first node
    if(position == 0)
    {
        LinkedList::delete_from_beginning();
        return;
    }

    // else if position is the last node
    else if(position == size_of_list + 1)
    {
        LinkedList::pop();
        return;
    }

    else
    {
        // keep tracking of the previous node
        for(int i = 0; i <= position - 1; i++)
        {
            // the first node is pointed by the list
            if(previous == nullptr)
            {
                previous = list;
                continue;
            }

            // update the previous node
            previous = previous->next;

        }
    }

    second = previous->next;
    previous->next = second->next;
    delete second;
    size_of_list--;
}


void LinkedList::update(int previous_value, int new_value)
{
    // Time: O(n)
    // Space: O(1)

    // pass through the linked list
    for(Node *tmp = list; tmp != nullptr; tmp = tmp->next)
    {
        // if the node value matches with the previous_vlaue the user inputed
        if(tmp->value == previous_value)
        {
            // update the node value
            tmp->value = new_value;
            return;
        }
    }

    // if previous value was not found in the list display message
    cout<<"previous number was not found :("<<endl;
}


// return the total size of the list
int LinkedList::size()
{
    return size_of_list + 1;
}

// free the heap allocation
void LinkedList::free()
{
    // Time: O(n)
    // Space: O(1)

    // declare a temporary pointer
    Node *tmp = list;

    // keep freeing until reaching the end of the list
    while (tmp != nullptr)
    {
        // update the list
        list = tmp;

        // update temporary pointer to point to the next item inside the list
        tmp = tmp->next;

        // free that location
        delete list;
    }
}

LinkedList::~LinkedList()
{
    free();
}