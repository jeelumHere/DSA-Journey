// Array Implementation
#include <iostream>
using namespace std;

class PriorityQueue
{
private:
    int arr[100];
    int size;

public:
    PriorityQueue()
    {
        size = 0;
    }

    void enqueue(int value)
    {
        if (size == 100)
        {
            cout << "Queue is Full\n";
            return;
        }

        arr[size] = value;
        size++;
    }

    void dequeue()
    {
        if (size == 0)
        {
            cout << "Queue is Empty\n";
            return;
        }

        int highest = 0;

        for (int i = 1; i < size; i++)
        {
            if (arr[i] > arr[highest])
            {
                highest = i;
            }
        }

        cout << "Removed: " << arr[highest] << endl;

        for (int i = highest; i < size - 1; i++)
        {
            arr[i] = arr[i + 1];
        }

        size--;
    }

    void display()
    {
        for (int i = 0; i < size; i++)
        {
            cout << arr[i] << " ";
        }

        cout << endl;
    }
};

int main()
{
    PriorityQueue pq;

    pq.enqueue(10);
    pq.enqueue(30);
    pq.enqueue(20);
    pq.enqueue(50);

    pq.display();

    pq.dequeue();

    pq.display();

    return 0;
}
