//#include <stdio.h>
//
//// Merge function to combine two sorted halves
//void merge(int arr[], int l, int m, int r) {
//    int temp[r - l + 1], i = l, j = m + 1, k = 0;
//
//    // Merge elements in sorted order
//    while (i <= m && j <= r)
//        temp[k++] = (arr[i] < arr[j]) ? arr[i++] : arr[j++];
//
//    // Copy remaining elements
//    while (i <= m) temp[k++] = arr[i++];
//    while (j <= r) temp[k++] = arr[j++];
//
//    // Copy sorted elements back to original array
//    for (i = l, k = 0; i <= r; i++, k++)
//        arr[i] = temp[k];
//}
//
//// Merge Sort function
//void mergeSort(int arr[], int l, int r) {
//    if (l < r) {
//        int m = (l + r) / 2;
//        mergeSort(arr, l, m);
//        mergeSort(arr, m + 1, r);
//        merge(arr, l, m, r);
//    }
//}
//
//// Function to print the array
//void printArray(int arr[], int size) 
//{
//    for (int i = 0; i < size; i++)
//     
//         { printf("%d ", arr[i]);}
//           printf("\n");
//    
//}
//
//// Main function
//int main() {
//    int arr[] = {38, 27, 43, 3, 9, 82, 10};
//    int size = sizeof(arr) / sizeof(arr[0]);//to find the lenth of the array
//
//    printf("Original array: ");
//    printArray(arr, size);//printing the the given energy
//
//    mergeSort(arr, 0, size - 1);//funtion calling
//
//    printf("Sorted array: ");
//    printArray(arr, size);
//
//    return 0;
//}
//
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int arr[n], temp[n];

    // Read input using pointers
    for (int i = 0; i < n; i++) {
        scanf("%d", (arr + i));
    }

    // Iterative Merge Sort
    for (int size = 1; size < n; size *= 2) {
        for (int left = 0; left < n; left += 2 * size) {
            int mid = left + size - 1;
            int right = (left + 2 * size - 1 < n) ? (left + 2 * size - 1) : (n - 1);

            if (mid >= n - 1) continue; // Skip if mid is out of bounds

            int *lptr = arr + left;
            int *rptr = arr + mid + 1;
            int *tptr = temp + left;
            int li = 0, ri = 0;
            int lsize = mid - left + 1;
            int rsize = right - mid;

            // Merge both subarrays
            while (li < lsize && ri < rsize) {
                *(tptr++) = (*(lptr + li) <= *(rptr + ri)) ? *(lptr + li++) : *(rptr + ri++);
            }
            while (li < lsize) {
                *(tptr++) = *(lptr + li++);
            }
            while (ri < rsize) {
                *(tptr++) = *(rptr + ri++);
            }

            // Copy merged elements back to original array
            for (int i = left; i <= right; i++) {
                *(arr + i) = *(temp + i);
            }
        }
    }

    // Print the sorted array
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    
    return 0;
}