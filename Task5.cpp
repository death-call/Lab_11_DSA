
#include <iostream>
using namespace std;

//A sorting algorithm is stable if equal-key elements retain their original relative order after sorting.
//Bubble Sort swaps only when the left element is greater.Equal elements are never swapped directly, preserving their relative order.
//Selection Sort can move an element across another equal element through a long - distance swap,changing the order.
//Heap Sort involves moving the last element to the root and heapifying can change the relative order of equal - key records.

// maxHeapify() uses recursion.
//    Auxiliary space for the heap array : O(1), because it sorts in place.
//    Recursive call stack : O(log n)worst case, because the heap height is logarithmic.
//    If heapify were implemented iteratively, its auxiliary space would be O(1)
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    cout << endl;
}

void bubbleSort(int arr[], int n) {
    int comparisons = 0;
    int swaps = 0;

    cout << "\nNormal Bubble Sort:\n";

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            comparisons++;

            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                swaps++;
            }
        }

        cout << "Pass " << i + 1 << ": ";
        printArray(arr, n);
    }

    cout << "Comparisons: " << comparisons << endl;
    cout << "Swaps: " << swaps << endl;
}

void bubbleSortOptimized(int arr[], int n) {
    int comparisons = 0;
    int swaps = 0;

    cout << "\nOptimized Bubble Sort:\n";

    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;

        for (int j = 0; j < n - 1 - i; j++) {
            comparisons++;

            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                swaps++;
                swapped = true;
            }
        }

        cout << "Pass " << i + 1 << ": ";
        printArray(arr, n);

        if (!swapped)
            break;
    }

    cout << "Comparisons: " << comparisons << endl;
    cout << "Swaps: " << swaps << endl;
}

void selectionSort(int arr[], int n) {
    int comparisons = 0;
    int swaps = 0;

    cout << "\nSelection Sort:\n";

    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;

        for (int j = i + 1; j < n; j++) {
            comparisons++;

            if (arr[j] < arr[minIndex])
                minIndex = j;
        }

        if (minIndex != i) {
            swap(arr[i], arr[minIndex]);
            swaps++;
        }

        cout << "Pass " << i + 1 << ": ";
        printArray(arr, n);
    }

    cout << "Comparisons: " << comparisons << endl;
    cout << "Swaps: " << swaps << endl;
}

void task5() {
    int original[][5] = {
        {5, 1, 4, 2, 8},
        {1, 2, 4, 5, 8},
        {8, 5, 4, 2, 1}
    };

    for (int i = 0; i < 3; i++) {
        int a[5], b[5], c[5];

        for (int j = 0; j < 5; j++) {
            a[j] = original[i][j];
            b[j] = original[i][j];
            c[j] = original[i][j];
        }

        cout << "\n============================\n";
        cout << "Test Case " << i + 1 << endl;
        cout << "Original: ";
        printArray(original[i], 5);

        bubbleSort(a, 5);
        bubbleSortOptimized(b, 5);
        selectionSort(c, 5);
    }

    cout << "\n============================\n";
    cout << "Testing repeated values:\n";

    int a[] = { 4, 2, 4, 1, 2 };
    int b[] = { 4, 2, 4, 1, 2 };
    int c[] = { 4, 2, 4, 1, 2 };

    bubbleSort(a, 5);
    bubbleSortOptimized(b, 5);
    selectionSort(c, 5);

    cout << "\n============================\n";
    cout << "Testing n = 1:\n";

    int single1[] = { 7 };
    int single2[] = { 7 };
    int single3[] = { 7 };

    bubbleSort(single1, 1);
    bubbleSortOptimized(single2, 1);
    selectionSort(single3, 1);

    cout << "\nTesting n = 0:\n";

    int empty[1];

    bubbleSort(empty, 0);
    bubbleSortOptimized(empty, 0);
    selectionSort(empty, 0);
}

int main() {
    task5();
    return 0;
}
