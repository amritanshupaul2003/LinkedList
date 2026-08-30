#include "node.h"
#include <iostream>

void deletePosition(Node *&head, int position)
{
    if (head == nullptr)
    {
        std::cout << "List is empty! Cannot delete." << std::endl;
        return;
    }

    if (position < 1)
    {
        std::cout << "Invalid position! Position must be >= 1." << std::endl;
        return;
    }

    if (position == 1)
    {
        deleteBeginning(head);
        return;
    }

    Node *temp = head;
    for (int i = 1; i < position - 1 && temp->next != nullptr; i++)
    {
        temp = temp->next;
    }

    if (temp->next == nullptr)
    {
        std::cout << "Position out of range!" << std::endl;
        return;
    }

    Node *nodeToDelete = temp->next;
    temp->next = nodeToDelete->next;
    std::cout << "Deleted " << nodeToDelete->data << " from position " << position << std::endl;
    delete nodeToDelete;
}