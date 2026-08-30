#include "node.h"
#include <iostream>

void addBeginning(Node *&head, int value)
{
    Node *newNode = new Node(value);
    newNode->next = head;
    head = newNode;
    std::cout << "Inserted " << value << " at the beginning." << std::endl;
}