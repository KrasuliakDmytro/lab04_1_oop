
#include "List.h"

List::Node::Node(int value)
{
    data = value;
    next = nullptr;
}

List::List()
{
    head = nullptr;
    size = 0;
}

List::~List()
{

}
