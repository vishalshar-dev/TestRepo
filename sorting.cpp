#include <iostream>
using namespace std;

// Helper function to print the array
void printArray(int arr[], int size) {
    for(int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << "\n";
}

// 1. Bubble Sort Function
void bubbleSort(int arr[], int size) {
    for(int i = 0; i < size - 1; i++) {
        for(int j = 0; j < size - i - 1; j++) {
            if(arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

// 2. Selection Sort Function
void selectionSort(int arr[], int size) {
    for(int i = 0; i < size - 1; i++) {
        int minIndex = i;
        for(int j = i + 1; j < size; j++) {
            if(arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        int temp = arr[minIndex];
        arr[minIndex] = arr[i];
        arr[i] = temp;
    }
}

// 3. Insertion Sort Function
void insertionSort(int arr[], int size) {
    for(int i = 1; i < size; i++) {
        int key = arr[i];
        int j = i - 1;
        while(j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
    }
}

int main() {
    int arr[10];
    int choice;

    // 1. Get 10 integers from the user
    cout << "Enter 10 integers for the array:\n";
    for(int i = 0; i < 10; i++) {
        cin >> arr[i];
    }

    // 2. Print the array first before sorting
    cout << "\nYour original (unsorted) array is: ";
    printArray(arr, 10);

    // 3. Menu for switch case
    cout << "\nChoose a sorting method:\n";
    cout << "1. Bubble Sort\n";
    cout << "2. Selection Sort\n";
    cout << "3. Insertion Sort\n";
    cout << "Choice: ";
    cin >> choice;

    // 4. Switch case calling functions
    switch(choice) {
        case 1:
            bubbleSort(arr, 10);
            cout << "\nArray after Bubble Sort: ";
            printArray(arr, 10);
            break;
        case 2:
            selectionSort(arr, 10);
            cout << "\nArray after Selection Sort: ";
            printArray(arr, 10);
            break;
        case 3:
            insertionSort(arr, 10);
            cout << "\nArray after Insertion Sort: ";
            printArray(arr, 10);
            break;
        default:
            cout << "Invalid choice! Please select 1, 2, or 3.\n";
    }

    return 0;
}