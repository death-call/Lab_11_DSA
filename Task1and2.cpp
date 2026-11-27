#include <iostream>
using namespace std;

void maxHeapify(int arr[], int n, int i) {
	int largest = i;
	int left = i * 2 + 1;
	int right = i * 2 + 2;
	if ((arr[largest] < arr[left]) && largest < n)
	{
		largest = left;
	}
	if ((arr[largest < arr[right]]) && largest < n)
	{
		largest = right;
	}
	if (largest != i)
	{
		swap(arr[i], arr[largest]);
		maxHeapify(arr, n, largest);
	}
}
void buildMaxHeap(int arr[], int n) {
	for (int i = n / 2; i >= 0; i--)
	{
		maxHeapify(arr, n, i);
	}
}

void heapSort(int arr[], int n)
{
	buildMaxHeap(arr, n);

	for (int i = n - 1; i > 0; i--)
	{
		swap(arr[0], arr[i]);

		maxHeapify(arr, i, 0);

		for (int j = 0; j < n; j++)
		{
			if (j == i)
				cout << "| ";

			cout << arr[j] << " ";
		}

		cout << endl;
	}
}

	//"First, I build a max-heap using the buildMaxHeap function. The maximum element is at the root. 
	// I exchange it with the last element of the active heap, reducing the heap size by one.
	// I then call maxHeapify at index zero to restore the heap property.

	//I don't rebuild the entire heap because only the root can violate the heap property after an exchange. 
	// The remaining subtrees are already valid heaps.

	//Bottom - up heap construction takes O(n) because most nodes are near the leaves and require very little heapification.
	// Heap sort takes O(n log n) because we perform n extractions, each requiring at most O(log n) heapification.
void task1() {
    cout << "========== TASK 1: BUILD MAX HEAP ==========\n";

    int arr[] = { 35, 12, 43, 8, 51, 27, 19 };
    int n = 7;

    cout << "\nBefore heap construction:\n";

    cout << "        " << arr[0] << endl;
    cout << "      /    \\\n";
    cout << "    " << arr[1] << "      " << arr[2] << endl;
    cout << "   /  \\    /  \\\n";
    cout << "  " << arr[3] << "   " << arr[4] << "  " << arr[5] << "   " << arr[6] << endl;

    buildMaxHeap(arr, n);

    cout << "\nAfter heap construction:\n";

    cout << "        " << arr[0] << endl;
    cout << "      /    \\\n";
    cout << "    " << arr[1] << "      " << arr[2] << endl;
    cout << "   /  \\    /  \\\n";
    cout << "  " << arr[3] << "   " << arr[4] << "  " << arr[5] << "   " << arr[6] << endl;

    cout << "\nFinal heap array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    bool valid = true;

    for (int i = 0; i < n / 2; i++) {
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < n && arr[i] < arr[left])
            valid = false;

        if (right < n && arr[i] < arr[right])
            valid = false;
    }

    cout << "\nHeap property: " << (valid ? "Valid" : "Invalid") << endl;

    cout << "\nEmpty array test:\n";
    buildMaxHeap(arr, 0);
    cout << "Passed\n";

    cout << "\nSingle element test:\n";
    int single[] = { 7 };
    buildMaxHeap(single, 1);
    cout << single[0] << endl;

    cout << "\nRepeated values test:\n";
    int repeated[] = { 4, 4, 2, 4, 2 };
    buildMaxHeap(repeated, 5);

    for (int i = 0; i < 5; i++)
        cout << repeated[i] << " ";

    cout << endl;
}

void task2() {
    cout << "\n========== TASK 2: HEAP SORT ==========\n";

    int original[][7] = {
        {35, 12, 43, 8, 51, 27, 19},
        {1, 2, 3, 4, 5, 6, 7},
        {7, 6, 5, 4, 3, 2, 1},
        {4, 2, 4, 1, 2, 4, 1}
    };

    for (int i = 0; i < 4; i++) {
        int arr[7];

        for (int j = 0; j < 7; j++)
            arr[j] = original[i][j];

        cout << "\nTest Case " << i + 1 << endl;

        cout << "Original array: ";
        for (int j = 0; j < 7; j++)
            cout << arr[j] << " ";

        cout << endl;

        heapSort(arr, 7);

        cout << "Sorted array: ";
        for (int j = 0; j < 7; j++)
            cout << arr[j] << " ";

        cout << endl;
    }

    cout << "\nEmpty array test:\n";
    int empty[1];
    heapSort(empty, 0);
    cout << "Passed\n";

    cout << "\nSingle element test:\n";
    int single[] = { 9 };
    heapSort(single, 1);
    cout << "Result: " << single[0] << endl;
}

