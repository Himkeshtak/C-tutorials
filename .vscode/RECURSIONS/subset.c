#include <stdio.h>

// Function to print a subset
void printSubset(int subset[], int size) {
    printf("{ ");
    for (int i = 0; i < size; i++) {
        printf("%d ", subset[i]);
    }
    printf("}\n");
}

// Recursive function to generate subsets
void findSubsets(int arr[], int n, int index, int subset[], int subsetSize) {
    // Base Case: If we have processed all elements
    if (index == n) {
        printSubset(subset, subsetSize);
        return;
    }

    // Include the current element in the subset
    subset[subsetSize] = arr[index];
    findSubsets(arr, n, index + 1, subset, subsetSize + 1);

    // Exclude the current element from the subset
    findSubsets(arr, n, index + 1, subset, subsetSize);
}

int main() {
    int n;
    
    // Input number of elements in the set
    printf("Enter the number of elements in the set: ");
    scanf("%d", &n);
    
    int arr[n];
    printf("Enter the elements of the set: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int subset[n]; // Array to store a subset
    printf("Subsets are:\n");
    
    // Start recursive function
    findSubsets(arr, n, 0, subset, 0);

    return 0;
}
