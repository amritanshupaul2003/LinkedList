#include<iostream>
#include<stdio.h>
#include<conio.h>

#include "../include/add_beginning_node.h"
#include "../include/add_last_node.h"
#include "../include/add_position_node.h"
#include "../include/delete_beginning_node.h"
#include "../include/delete_last_node.h"
#include "../include/delete_position_node.h"
#include "../include/display_list.h"

using namespace std;

void showMenu()
{
    cout << "\n--- MENU ---" << endl;
    cout << "1. Insert at beginning" << endl;
    cout << "2. Insert at end" << endl;
    cout << "3. Insert at position" << endl;
    cout << "4. Delete from beginning" << endl;
    cout << "5. Delete from end" << endl;
    cout << "6. Delete from position" << endl;
    cout << "7. Display list" << endl;
    cout << "8. Exit" << endl;
    cout << "Enter your choice: ";
}

int main()
{
    Node *head = nullptr;
    int choice, value, position;

    cout << "LINKED LIST OPERATIONS DEMONSTRATION" << endl;
    cout << "=====================================" << endl;

    // Pre-populate with some values for demonstration
    addBeginning(head, 10);
    addLast(head, 20);
    addLast(head, 30);
    addLast(head, 40);

    cout << "\nInitial list created with values: 10, 20, 30, 40" << endl;
    displayList(head);

    while (true)
    {
        showMenu();
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter value to insert at beginning: ";
            cin >> value;
            addBeginning(head, value);
            displayList(head);
            break;

        case 2:
            cout << "Enter value to insert at end: ";
            cin >> value;
            addLast(head, value);
            displayList(head);
            break;

        case 3:
            cout << "Enter value to insert: ";
            cin >> value;
            cout << "Enter position (1-based): ";
            cin >> position;
            addPosition(head, value, position);
            displayList(head);
            break;

        case 4:
            deleteBeginning(head);
            displayList(head);
            break;

        case 5:
            deleteLast(head);
            displayList(head);
            break;

        case 6:
            cout << "Enter position to delete (1-based): ";
            cin >> position;
            deletePosition(head, position);
            displayList(head);
            break;

        case 7:
            displayList(head);
            break;

        case 8:
            // Clean up memory
            cout << "Cleaning up memory..." << endl;
            while (head != nullptr)
            {
                Node *temp = head;
                head = head->next;
                delete temp;
            }
            cout << "Exiting program. Goodbye!" << endl;
            return 0;

        default:
            cout << "Invalid choice! Please try again." << endl;
        }
    }

    return 0;
}