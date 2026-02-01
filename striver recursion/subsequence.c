#include <stdio.h>

void generateSubsequences(int index, int subseq[], int subseq_size, int array[], int size) {
    if (index == size) {
        if (subseq_size == 0) {
            printf("{}\n"); // Printing empty subsequence
        } else {
            for (int i = 0; i < subseq_size; i++) {
                printf("%d ", subseq[i]);
            }
            printf("\n");
        }
        return;
    }
    
    // Include the current element in the subsequence
    subseq[subseq_size] = array[index];
    generateSubsequences(index + 1, subseq, subseq_size + 1, array, size);
    
    // Exclude the current element and move forward
    generateSubsequences(index + 1, subseq, subseq_size, array, size);
}

int main() {
    int size;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &size);
    
    int array[size];
    printf("Enter %d elements: ", size);
    for (int i = 0; i < size; i++) {
        scanf("%d", &array[i]);
    }
    
    int subseq[size]; // Temporary array to store subsequences
    
    printf("\nAll Subsequences:\n");
    generateSubsequences(0, subseq, 0, array, size);
    
    return 0;
}
