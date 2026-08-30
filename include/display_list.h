
#include "node.h"
#include <iostream>

void displayList(Node *head)
{
    if (head == nullptr)
    {
        std::cout << "List is empty!" << std::endl;
        return;
    }

    std::cout << "Linked List: ";
    Node *temp = head;
    while (temp != nullptr)
    {
        std::cout << temp->data;
        if (temp->next != nullptr)
        {
            std::cout << " -> ";
        }
        temp = temp->next;
    }
    std::cout << " -> NULL" << std::endl;
}