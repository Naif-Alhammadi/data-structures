#include <iostream>
#include "doubly_linked_list.hpp"

using namespace std;

DoublyLinkedList::DoublyLinkedList()
{
    this->list = nullptr;
    this->tail = nullptr;
    this->size = 0;
}


// create doubly linked list from 1 to a given size
void DoublyLinkedList::create(int size)
{
    // Time: O(n)
    // Space: O(n)

    for(int i = 0; i < size; i++)
    {
        DLNode* dlnode = new DLNode;

        dlnode->value = i + 1;

        dlnode->next = nullptr;
        dlnode->prev = nullptr;

        if(list == nullptr)
        {
            list = dlnode;
            tail = dlnode;
            continue;
        }

        else
        {
            for(DLNode* tmp = list; tmp != nullptr; tmp = tmp->next)
            {
                if(tmp->next == nullptr)
                {
                    tmp->next = dlnode;
                    dlnode->prev = tmp;
                    tail = dlnode;
                    break;
                }
            }
        }
    }


    this->size = size;
}


// add a node to the doubly linked list by a given position
void DoublyLinkedList::insert(int position, int value)
{
    // Time: O(n)
    // Space: O(1)

    if(this->size < position - 1 or position < 0)
    {
        cout<<"Invalid Position"<<endl;
        return;
    }
    
    DLNode* dlnode = new DLNode;
    dlnode->value = value;

    if(position - 1 == 0)
    {
        dlnode->prev = nullptr;
        dlnode->next = list;
        list = dlnode;
        this->size++;
    }

    else if(position == this->size)
    {
        dlnode->next = nullptr;
        tail->next = dlnode;
        dlnode->prev = tail;
        tail = dlnode;
        this->size++;
    }

    else
    {
        DLNode* tmp = nullptr;

        for(int i = 0; i < position - 1; i++)
        {
            if(tmp == nullptr)
            {
                tmp = list;
                continue;
            }

            tmp = tmp->next;
        }
        
        dlnode->prev = tmp;
        dlnode->next = tmp->next;
        tmp->next = dlnode;
        this->size++;
    }
}


// display all doubly linked list elements
void DoublyLinkedList::display()
{
    // Time: O(n)
    // Space: O(1)


    DLNode* tmp = list;

    while (tmp != nullptr)
    {
        cout<<tmp->value<<endl;
        tmp = tmp->next;
    }

}


// return the size of the list
int DoublyLinkedList::get_size()
{
    return this->size;
}


// free the heap allocation
void DoublyLinkedList::free()
{
    // Time: O(n)
    // Space: O(1)

    DLNode* tmp = list;

    while (tmp != nullptr)
    {
        list = tmp->next;

        delete(tmp);

        tmp = list;
    }
    
}


DoublyLinkedList::~DoublyLinkedList()
{
    free(); 
}