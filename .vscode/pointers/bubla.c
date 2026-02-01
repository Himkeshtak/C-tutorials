//#include <stdio.h>
//
//void bubbleSort(int *arr, int n) {
//    for (int i = 0; i < n - 1; i++) {
//        int *ptr = arr; // Reset pointer to start
//        for (int j = 0; j < n - i - 1; j++) {
//            if (*ptr > *(ptr + 1)) {
//                // Swap using pointers
//                int temp = *ptr;
//                *ptr = *(ptr + 1);
//                *(ptr + 1) = temp;
//            }
//            ptr++; // Move to next element
//        }
//    }
//}
//
//int main() {
//    int n;
//
//    // Read the number of students
//    scanf("%d", &n);
//
//    int scores[n]; // Array to store scores
//
//    // Read the scores
//    for (int i = 0; i < n; i++) {
//        scanf("%d", &scores[i]);
//    }
//
//    // Sort the scores using Bubble Sort with pointers
//    bubbleSort(scores, n);
//
//    // Print the sorted scores
//    int *ptr = scores; // Pointer to traverse the array
//    for (int i = 0; i < n; i++) {
//        printf("%d ", *ptr);
//        ptr++; // Move pointer to next element
//    }
//
//    return 0;
//}
//
//
//#include<stdio.h>
//
//int main()
//{
//    int mark[100],n,i=0,j=0;
//    
//    scanf("%d",&n);
//    while(i<n)
//    {
//        scanf("%d",&mark[i]);
//        i++;
//    }
//    int *ptr=mark;
//    
//    for(int k=0;k<n-1;k++)
//    {
//        for(int j=0;j<(n-k-1);j++)
//        {
//            if(*ptr>*(ptr+1))
//            {
//                int temp=0;
//                temp=*ptr;
//                *ptr=*(ptr+1);
//                *(ptr+1)=temp;
//            }
//            ptr++;
//        }
//        
//    }
//    while(j<n)
//    {
//        printf("%d ",*ptr);
//        j++;
//        ptr++;
//    }
//    return 0;
//}
#include <stdio.h>

int main() {
    int mark[100], n, i = 0, j = 0;

    scanf("%d", &n);
    while (i < n) {
        scanf("%d", &mark[i]);
        i++;
    }

    int *ptr; 

    for (int k = 0; k < n - 1; k++) {
        ptr = mark; // Reset pointer to the start of the array for each pass

        for (int j = 0; j < (n - k - 1); j++) {
            if (*ptr > *(ptr + 1)) { // Compare adjacent elements
                int temp = *ptr;
                *ptr = *(ptr + 1);
                *(ptr + 1) = temp;
            }
            ptr++; // Move pointer to next element
        }
    }

    while (j < n) {
        printf("%d ", mark[j]);
        j++;
    }
    
    return 0;
}