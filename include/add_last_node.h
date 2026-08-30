
#include "node.h"
#include <iostream>

void addLast(Node *&head, int value)
{
    Node *newNode = new Node(value);

    if (head == nullptr)
    {
        head = newNode;
    }
    else
    {
        Node *temp = head;
        while (temp->next != nullptr)
        {
            temp = temp->next;
        }
        temp->next = newNode;
    }
    std::cout << "Inserted " << value << " at the end." << std::endl;
}
