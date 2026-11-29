#include<iostream>
using namespace std;

struct Node {
    int value;
    Node *next;
};

int main(void)
{
    Node *list = nullptr;
    for(int i = 0; i < 10; i++)
    {
        Node *node = new Node;
        node->value = i+1;
        node->next = nullptr;
        
        node->next = list;
        list = node;
    }

    Node *tmp = list;
    while (tmp != nullptr)
    {
        cout<<tmp->value<<endl;
        list = tmp;
        tmp = tmp->next;
        delete list;
    }
}