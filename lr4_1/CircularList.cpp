
#include "CircularList.h"
#include <iostream>

using namespace std;

CircularList::~CircularList()
{
    if (head == nullptr)
        return;

    Node* current = head->next;

    while (current != head)
    {
        Node* temp = current;
        current = current->next;
        delete temp;
    }

    delete head;

    head = nullptr;
    size = 0;
}

int CircularList::Count() const
{
    return size;
}

void CircularList::Add(int value)
{
    Node* newNode = new Node(value);

    if (head == nullptr)
    {
        head = newNode;
        newNode->next = head;
    }
    else
    {
        Node* current = head;

        while (current->next != head)
        {
            current = current->next;
        }

        current->next = newNode;
        newNode->next = head;
    }

    size++;
}

void CircularList::Display() const
{
    if (head == nullptr)
    {
        cout << "Список порожній" << endl;
        return;
    }

    Node* current = head;

    do
    {
        cout << current->data << " ";
        current = current->next;
    } while (current != head);

    cout << endl;
}
