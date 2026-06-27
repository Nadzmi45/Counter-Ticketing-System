//Queue.h
#ifndef QUEUE_H
#define QUEUE_H

const int SIZE = 5;
template <class MyData>
class Queue
{
private:
	MyData tata[SIZE]; //array
	int bill;
	int front;
	int rear;
public:
	Queue();
	void Enqueue(MyData data);
	void Dequeue();
	MyData QueueFront();
	MyData QueueRear();
	bool Empty();
};
#endif

template <class MyData>
Queue<MyData>::Queue()
{
	front = -1;
	rear = -1;
	bill = 0;
}	// end Construction

template <class MyData>
void Queue<MyData>::Enqueue(MyData value)
{
	if (bill < SIZE)
	{
		bool isDuplicate = true;

		while (isDuplicate)
		{
			isDuplicate = false; // Assume it's unique until proven otherwise
			int current = front;

			// Check for duplicates
			for (int i = 0; i < bill; i++)
			{
				if (tata[current] == value)
				{
					isDuplicate = true;
					break; // Found a duplicate, stop checking this value
				}
				current = (current + 1) % SIZE;
			}

			// If it is a duplicate, ask for a new input and loop again
			if (isDuplicate)
			{
				cout << "\nError: " << value << " already exists! Please enter a different value: ";
				cin >> value; 
			}
		}

		// Once a unique value is secured, proceed with standard insertion
		cout << "\nInsert " << value << " into queue.";
		rear++;
		if (rear == SIZE)
			rear = 0;
		if (bill == 0)
			front = 0;
		tata[rear] = value;
		bill++;
	}
	else
	{
		cout << "Overflow!";
	}
} // end Enqueue

template <class MyData>
void Queue<MyData>::Dequeue()
{
	if (bill == 0)
		cout << "Underflow!\n";
	else
	{
		cout << "\nNow calling: " << tata[front] << "\n";
		front++;
		if (front == SIZE)
			front = 0;
		if (bill == 1)
			rear = front = -1;
		bill--;
	}
}	// end Dequeue

template <class MyData>
bool Queue <MyData>::Empty()
{
	return (bill == 0);
}	//end Empty

template <class MyData>
MyData Queue <MyData>::QueueFront()
{
	if (Empty())
		return false;
	else
		return tata[front];
}	//end QueueFront
template <class MyData>
MyData Queue <MyData>::QueueRear()
{
	if (Empty())
		return false;
	else
		return tata[rear];
}	//end QueueRear