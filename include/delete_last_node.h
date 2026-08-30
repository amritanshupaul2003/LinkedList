#include "node.h"
#include <iostream>

void deleteLast(Node *&head)
{
    if (head == nullptr)
    {
        std::cout << "List is empty! Cannot delete." << std::endl;
        return;
    }

    if (head->next == nullptr)
    {
        // Only one node
        std::cout << "Deleted " << head->data << " from the end." << std::endl;
        delete head;
        head = nullptr;
        return;
    }

    Node *temp = head;
    while (temp->next->next != nullptr)
    {
        temp = temp->next;
    }

    std::cout << "Deleted " << temp->next->data << " from the end." << std::endl;
    delete temp->next;
    temp->next = nullptr;
}