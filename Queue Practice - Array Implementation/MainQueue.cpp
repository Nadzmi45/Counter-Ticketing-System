//MainQueue.cpp
#include <iostream>
using namespace std;
#include "Queue.h"

void main()
{
	Queue <int> MyQ; //create object MyQ
	int i;
	int choice;
	bool running = true;
	while (running)
	{
		cout << "==============================\n";
		cout << "Counter Ticket Menu Selection:\n";
		cout << "1. Customer Ticket Number\n";
		cout << "2. Call Customer Ticket Number\n";
		cout << "3. Exit\n";
		cout << "==============================\n";
		cout << "Enter your choice: ";
		cin >> choice;
		cout << "\n";

		if (cin.fail()) {
			cin.clear();
			cin.ignore(1000, '\n');
			cout << "Invalid input! Please enter a number between 1 and 3.\n";
			continue;
		}

		switch (choice)
		{
		case 1: // Queue the customer's ticket number
			cout << "================================================\n";
			cout << "Enter the customer's ticket number to enqueue: ";
			cin >> i;
			if (cin.fail()) {
				cin.clear();
				cin.ignore(1000, '\n');
				cout << "Invalid input! Please enter numbers only!\n";
				continue;
			}
			MyQ.Enqueue(i);
			break;
		case 2: // Call the customer's ticket number
			MyQ.Dequeue();
			break;
		case 3: // Exit the program
			running = false;
			break;
		default:
			cout << "Invalid choice. Please try again.\n";
			break;
		}
		if (!MyQ.Empty())
		{
			cout << "\nNext queue: " << MyQ.QueueFront() << "\n";
			cout << "End queue: " << MyQ.QueueRear() << "\n";
			cout << "================================================\n";
			cout << "\n";
		}
	}
	cout << endl;
}