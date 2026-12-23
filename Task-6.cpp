#include <iostream>
using namespace std;

char arr[3];
int front = -1, rear = -1;
int capacity = 3;

void enqueue(char value)
{
    if ((rear + 1) % capacity == front)
    {
        cout << "Queue is Full!" << endl;
    }
    else
    {
        if (front == -1)
        {
            front = 0;
        }

        rear = (rear + 1) % capacity;
        arr[rear] = value;
    }
}

void dequeue()
{
    if (front == -1)
    {
        cout << "Queue is Empty!" << endl;
    }
    else
    {
        cout << "Deleted: " << arr[front] << endl;

        if (front == rear)
        {
            front = rear = -1;
        }
        else
        {
            front = (front + 1) % capacity;
        }
    }
}

void display()
{
    if (front == -1)
    {
        cout << "Queue is Empty!" << endl;
    }
    else
    {
        int i = front;

        while (true)
        {
            cout << arr[i] << " ";

            if (i == rear)
                break;

            i = (i + 1) % capacity;
        }

        cout << endl;
    }
}

int main()
{
    enqueue('A');
    enqueue('B');
    enqueue('C');

    display();

    dequeue();

    enqueue('D');

    display();

    return 0;
}