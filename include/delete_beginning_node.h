#include "node.h"
#include <iostream>

void deleteBeginning(Node *&head)
{
    if (head == nullptr)
    {
        std::cout << "List is empty! Cannot delete." << std::endl;
        return;
    }

    Node *temp = head;
    head = head->next;
    std::cout << "Deleted " << temp->data << " from the beginning." << std::endl;
    delete temp;
}