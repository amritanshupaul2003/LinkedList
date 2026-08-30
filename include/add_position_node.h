#include "node.h"
#include <iostream>

void addPosition(Node *&head, int value, int position)
{
    if (position < 1)
    {
        std::cout << "Invalid position! Position must be >= 1." << std::endl;
        return;
    }

    if (position == 1)
    {
        // Insert at beginning
        Node *newNode = new Node(value);
        newNode->next = head;
        head = newNode;
        std::cout << "Inserted " << value << " at position " << position << std::endl;
        return;
    }

    Node *temp = head;
    for (int i = 1; i < position - 1 && temp != nullptr; i++)
    {
        temp = temp->next;
    }

    if (temp == nullptr)
    {
        std::cout << "Position out of range! Inserting at the end." << std::endl;
        addLast(head, value);
        return;
    }

    Node *newNode = new Node(value);
    newNode->next = temp->next;
    temp->next = newNode;
    std::cout << "Inserted " << value << " at position " << position << std::endl;
}