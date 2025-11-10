#include<stdio.h>

// Function declarations
void mean_of_arr(float arr[], int n);
void max(float arr[], int n);
void min(float arr[], int n);

int main() {
    int n; // Variable to store number of elements in the array
    printf("how many scores you want to enter:");
    scanf("%d", &n); // Input the number of elements
    
    printf("enter scores:");
    float arr[n]; // Declare array with 'n' elements (Variable Length Array)
    
    // Input elements into the array
    for(int i = 0; i < n; i++) {
        scanf("%f", &arr[i]);
    }

    // Function calls to calculate and display mean, max, and min
    mean_of_arr(arr, n);
    max(arr, n);
    min(arr, n);
    return 0;
}

// Function to calculate and print the mean of the array elements
void mean_of_arr(float arr[], int n) {
    float sum = 0; // Variable to store sum of elements
    for(int k = 0; k < n; k++) {
        sum += arr[k]; // Add each element to sum
    }
    float m = sum / n; // Calculate mean
    printf("Class Average: %.2f\n", m);
}

// Function to find and print the maximum value in the array
void max(float arr[], int n) {
    float mx = arr[0]; // Initialize max as first element
    for(int q = 0; q < n; q++) {
        if(arr[q] > mx) { // Update if a larger value is found
            mx = arr[q];
        }
    }
    printf("Highest Score: %.2f\n", mx);
}

// Function to find and print the minimum value in the array
void min(float arr[], int n) {
    float mn = arr[0]; // Initialize min as first element
    for(int p = 0; p < n; p++) {
        if(arr[p] < mn) { // Update if a smaller value is found
            mn = arr[p];
        }
    }
    printf("Lowest Score: %.2f\n", mn);
}
    