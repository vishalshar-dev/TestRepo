#include <iostream>
#include <algorithm> // Required for std::sort
using namespace std;

// Function for Linear Search
int linearSearch(int arr[], int size, int target) {
    for(int i = 0; i < size; i++) {
        if(arr[i] == target) {
            return i; // Return the index where it was found
        }
    }
    return -1; // Return -1 if not found
}

// Function for Binary Search
int binarySearch(int arr[], int size, int target) {
    int left = 0;
    int right = size - 1;
    
    while(left <= right) {
        int mid = left + (right - left) / 2;
        
        if(arr[mid] == target) return mid; 
        if(arr[mid] < target) left = mid + 1; 
        else right = mid - 1; 
    }
    return -1;
}

int main() {
    int arr[10];
    int target, choice;

    // 1. Get 10 elements from the user
    cout << "Enter 10 integers for the array:\n";
    for(int i = 0; i < 10; i++) {
        cin >> arr[i];
    }

    // 2. Print the array first before searching
    cout << "\nYour entered array is: ";
    for(int i = 0; i < 10; i++) {
        cout << arr[i] << " ";
    }
    cout << "\n";

    // 3. Get the element to search for
    cout << "\nEnter the element you want to search for: ";
    cin >> target;

    // 4. Menu for switch case
    cout << "\nChoose a search method:\n";
    cout << "1. Linear Search\n";
    cout << "2. Binary Search\n";
    cout << "Choice: ";
    cin >> choice;

    // 5. Switch case calling functions
    switch(choice) {
        case 1: {
            int result = linearSearch(arr, 10, target);
            if(result != -1)
                cout << "Element " << target << " found at index " << result << " (in your original array).\n";
            else
                cout << "Element " << target << " not found in the array.\n";
            break;
        }
        case 2: {
            // Binary search requires a sorted array, so we sort it first
            sort(arr, arr + 10);
            
            cout << "(Note: Binary search sorted your array to: ";
            for(int i = 0; i < 10; i++) cout << arr[i] << " ";
            cout << ")\n";

            int result = binarySearch(arr, 10, target);
            if(result != -1)
                cout << "Element " << target << " found at index " << result << " (in the sorted array).\n";
            else
                cout << "Element " << target << " not found in the array.\n";
            break;
        }
        default:
            cout << "Invalid choice! Please select 1 or 2.\n";
    }

    return 0;
}