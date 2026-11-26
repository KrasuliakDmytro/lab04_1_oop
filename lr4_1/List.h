#pragma once

class List
{
protected:
    struct Node
    {
        int data;
        Node* next;

        Node(int value);
    };

    Node* head;
    int size;

public:
    List();
    virtual ~List();

    virtual int Count() const = 0;

    virtual void Add(int value) = 0;
    virtual void Display() const = 0;
};
