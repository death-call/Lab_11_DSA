
#include <iostream>
using namespace std;

//A priority queue does not necessarily serve jobs in insertion order.
// It always removes the job with the highest priority, regardless of when that job was inserted.

///Also, the heap array is not fully sorted.It only guarantees that every parent has a higher priority than its children.

struct Job {
    int id;
    int priority;
};

bool insertJob(Job heap[], int& size, int capacity, Job item) {
    if (size == capacity)
        return false;

    int i = size;
    heap[size] = item;
    size++;

    while (i > 0) {
        int parent = (i - 1) / 2;

        if (heap[i].priority > heap[parent].priority) {
            swap(heap[i], heap[parent]);
            i = parent;
        }
        else {
            break;
        }
    }

    return true;
}

bool peekJob(const Job heap[], int size, Job& item) {
    if (size == 0)
        return false;

    item = heap[0];
    return true;
}

void maxHeapify(Job heap[], int size, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < size && heap[left].priority > heap[largest].priority)
        largest = left;

    if (right < size && heap[right].priority > heap[largest].priority)
        largest = right;

    if (largest != i) {
        swap(heap[i], heap[largest]);
        maxHeapify(heap, size, largest);
    }
}

bool removeJob(Job heap[], int& size, Job& item) {
    if (size == 0)
        return false;

    item = heap[0];

    heap[0] = heap[size - 1];
    size--;

    if (size > 0)
        maxHeapify(heap, size, 0);

    return true;
}

void displayHeap(Job heap[], int size) {
    if (size == 0) {
        cout << "Queue is empty.\n";
        return;
    }

    cout << "\nJobs in heap order:\n";

    for (int i = 0; i < size; i++) {
        cout << "ID: " << heap[i].id
            << " | Priority: " << heap[i].priority << endl;
    }
}

void task3() {
    const int capacity = 5;
    Job heap[capacity];
    int size = 0;
    Job item;

    cout << "===== PRIORITY QUEUE TESTING =====\n";

    insertJob(heap, size, capacity, { 101, 3 });
    insertJob(heap, size, capacity, { 102, 5 });
    insertJob(heap, size, capacity, { 103, 1 });
    insertJob(heap, size, capacity, { 104, 4 });

    cout << "\nAfter inserting four jobs:";
    displayHeap(heap, size);

    int oldSize = size;

    if (peekJob(heap, size, item)) {
        cout << "\nPeek: ID = " << item.id
            << ", Priority = " << item.priority << endl;
    }

    cout << "Size before peek: " << oldSize << endl;
    cout << "Size after peek: " << size << endl;

    if (removeJob(heap, size, item)) {
        cout << "\nRemoved: ID = " << item.id
            << ", Priority = " << item.priority << endl;
    }

    insertJob(heap, size, capacity, { 105, 6 });

    cout << "\nAfter inserting job 105:";
    displayHeap(heap, size);

    cout << "\nRemoving all remaining jobs:\n";

    while (removeJob(heap, size, item)) {
        cout << "Removed ID: " << item.id
            << " | Priority: " << item.priority << endl;
    }

    cout << "\nTesting empty queue operations:\n";

    cout << "Peek: " << (peekJob(heap, size, item) ? "Success" : "Failed") << endl;
    cout << "Remove: " << (removeJob(heap, size, item) ? "Success" : "Failed") << endl;

    cout << "\nTesting insertion beyond capacity:\n";

    for (int i = 0; i < capacity; i++)
        insertJob(heap, size, capacity, { 200 + i, i + 1 });

    cout << "Insertion into full queue: "
        << (insertJob(heap, size, capacity, { 300, 10 }) ? "Success" : "Failed")
        << endl;

    cout << "\n===== TESTING COMPLETE =====\n";
}

int main() {
    const int capacity = 5;
    Job heap[capacity];
    int size = 0;
    int choice;
    Job item;

    do {
        cout << "\n===== JOB PRIORITY QUEUE =====\n";
        cout << "1. Insert\n";
        cout << "2. Peek\n";
        cout << "3. Remove\n";
        cout << "4. Display\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter job ID: ";
            cin >> item.id;
            cout << "Enter priority: ";
            cin >> item.priority;

            if (insertJob(heap, size, capacity, item))
                cout << "Job inserted successfully.\n";
            else
                cout << "Queue is full.\n";
            break;

        case 2:
            if (peekJob(heap, size, item))
                cout << "Highest priority job: ID = "
                << item.id << ", Priority = " << item.priority << endl;
            else
                cout << "Queue is empty.\n";
            break;

        case 3:
            if (removeJob(heap, size, item))
                cout << "Removed job: ID = "
                << item.id << ", Priority = " << item.priority << endl;
            else
                cout << "Queue is empty.\n";
            break;

        case 4:
            displayHeap(heap, size);
            break;

        case 5:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid choice.\n";
        }

    } while (choice != 5);

    return 0;
}
