#include "LinearList.h"
#include <iostream>

using namespace std;

LinearList::~LinearList()
{
    Node* current = head;

    while (current != nullptr)
    {
        Node* temp = current;
        current = current->next;
        delete temp;
    }

    head = nullptr;
    size = 0;
}

int LinearList::Count() const
{
    return size;
}

void LinearList::Add(int value)
{
    Node* newNode = new Node(value);

    if (head == nullptr)
    {
        head = newNode;
    }
    else
    {
        Node* current = head;

        while (current->next != nullptr)
        {
            current = current->next;
        }

        current->next = newNode;
    }

    size++;
}

void LinearList::Display() const
{
    Node* current = head;

    while (current != nullptr)
    {
        cout << current->data << " ";
        current = current->next;
    }

    cout << endl;
}
