#include <iostream>  // Include input-output stream library
using namespace std;

int main() {
    // Define an array of integers
    int arr[] = {65, 32, 18, 80, 74, 21, 50};
    
    // Variable to hold a temporary value and index
    int temp, j;
    
    // Calculate the number of elements in the array
    int size = sizeof(arr) / sizeof(arr[0]);

    // Insertion Sort Algorithm
    for (int i = 1; i < size; i++) {  // Start from the second element
        temp = arr[i];  // Store the current element
        j = i;  // Start comparing with previous elements
        
        // Shift larger elements to the right
        while (arr[j - 1] > temp) {
            arr[j] = arr[j - 1];  // Move the previous element forward
            j--;  // Move one step back
        }
        arr[j] = temp;  // Insert the element at the correct position
    }

    // Print the sorted array
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    
    return 0;
}
