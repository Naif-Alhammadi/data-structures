#pragma once

class LinkedList
{
private:
    struct Node
    {
        int value;
        Node *next;
    };

    Node *list;
    Node *tail;
    int size_of_list;
    

public:
    LinkedList();
    void bulid(int number);
    void traversing();
    bool search(int number);
    void push(int number);
    void pop();
    int size();
    void insert_at_beginning(int number);
    void delete_from_beginning();
    void insert(int number, int postion);
    void delete_at_position(int position);
    void update(int previous_value, int new_value);
    void free();
    ~LinkedList();
};