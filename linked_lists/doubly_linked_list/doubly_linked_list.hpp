#pragma once


class DoublyLinkedList
{
private:

    struct DLNode
    {
        int value;
        DLNode *next;
        DLNode *prev;
    };
    
    DLNode* list;
    DLNode* tail;
    int size;

public:
    DoublyLinkedList();
    void create(int size);

    void insert(int position, int value);
    void display();
    int get_size();
    void free();
    ~DoublyLinkedList();
};