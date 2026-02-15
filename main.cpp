
#include <iostream>
#include "include/Queue.h"
using namespace std;
int main() {
    int capacity;
    cout << "Enter queue capacity: ";
    cin >> capacity;

    Queue q(capacity);

    int choice;

    do {
        cout << "\n--- Queue Menu ---\n";
        cout << "1. Enqueue\n";
        cout << "2. Dequeue\n";
        cout << "3. Peek\n";
        cout << "4. Size\n";
        cout << "5. Clear\n";
        cout << "6. Exit\n";
        cout << "Choose an option: ";
        cin >> choice;

        try {
            switch (choice) {
                case 1: {
                    int value;
                    cout << "Enter value: ";
                    cin >> value;
                    q.enqueue(value);
                    cout << "Enqueued successfully.\n";
                    break;
                }
                case 2:
                    cout << "Dequeued: " << q.dequeue() << "\n";
                    break;
                case 3:
                    cout << "Front element: " << q.peek() << "\n";
                    break;
                case 4:
                    cout << "Current size: " << q.size() << "\n";
                    break;
                case 5:
                    q.clear();
                    cout << "Queue cleared.\n";
                    break;
                case 6:
                    cout << "Exiting...\n";
                    break;
                default:
                    cout << "Invalid option.\n";
            }
        }
        catch (const exception& e) {
            cout << "Error: " << e.what() << "\n";
        }

    } while (choice != 6);

    return 0;
}









/*
###publication
#include <iostream>
#include "publication.h"

using namespace std;

int main()
{
    int choice;

    do
    {
        cout << "\n--- Publication Cost Menu ---\n";
        cout << "1. Cost by pages only\n";
        cout << "2. Cost by pages and hardcover\n";
        cout << "3. Cost by pages, hardcover, and color pages\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        int pages, colorPages;
        bool hardcover;
        double cost;

        if (choice == 1)
        {
            cout << "Enter pages: ";
            cin >> pages;

            cost = calculateCost(pages);
            if (cost != -1)
                printReceipt(pages, false, 0, cost);
            else
                cout << "Invalid input.\n";
        }
        else if (choice == 2)
        {
            cout << "Enter pages: ";
            cin >> pages;
            cout << "Hardcover? (1 = yes, 0 = no): ";
            cin >> hardcover;

            cost = calculateCost(pages, hardcover);
            if (cost != -1)
                printReceipt(pages, hardcover, 0, cost);
            else
                cout << "Invalid input.\n";
        }
        else if (choice == 3)
        {
            cout << "Enter pages: ";
            cin >> pages;
            cout << "Hardcover? (1 = yes, 0 = no): ";
            cin >> hardcover;
            cout << "Enter color pages: ";
            cin >> colorPages;

            cost = calculateCost(pages, hardcover, colorPages);
            if (cost != -1)
                printReceipt(pages, hardcover, colorPages, cost);
            else
                cout << "Invalid input.\n";
        }
        else if (choice != 0)
        {
            cout << "Invalid menu choice.\n";
        }

    } while (choice != 0);

    return 0;
}


*/

