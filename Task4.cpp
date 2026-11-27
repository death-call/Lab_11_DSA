
#include <iostream>
using namespace std;

//The normal version always performs n(n-1)/2 comparisons.
// The optimized version can stop early if a complete pass makes no swaps.
// So the optimized bubble sort givs a best-case time complexity of O(n).
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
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

void task4() {
    int original[][5] = {
        {5, 1, 4, 2, 8},
        {1, 2, 4, 5, 8},
        {8, 5, 4, 2, 1}
    };

    int n = 5;

    for (int i = 0; i < 3; i++) {
        int arr1[5];
        int arr2[5];

        for (int j = 0; j < n; j++) {
            arr1[j] = original[i][j];
            arr2[j] = original[i][j];
        }

        cout << "\n================================\n";
        cout << "Test Case " << i + 1 << endl;
        cout << "Original Array: ";
        printArray(original[i], n);

        bubbleSort(arr1, n);

        bubbleSortOptimized(arr2, n);
    }

    cout << "\n================================\n";
    cout << "Testing repeated values:\n";

    int repeated[] = { 4, 2, 4, 1, 2 };
    int repeated2[] = { 4, 2, 4, 1, 2 };

    bubbleSort(repeated, 5);
    bubbleSortOptimized(repeated2, 5);

    cout << "\n================================\n";
    cout << "Testing n = 1:\n";

    int single[] = { 7 };
    int single2[] = { 7 };

    bubbleSort(single, 1);
    bubbleSortOptimized(single2, 1);

    cout << "\nTesting n = 0:\n";

    int empty[1];

    bubbleSort(empty, 0);
    bubbleSortOptimized(empty, 0);
}

int main() {
    task4();
    return 0;
}
