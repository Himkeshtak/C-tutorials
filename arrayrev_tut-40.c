//#include <stdio.h>
//int main ()
//{
//    int arr[]={1,2,3,4,5,6,25};
//    for (int i=0; i<7;i++)
//    {
//        printf("the value of the %d element of the array is %d\n",i,arr[i]);
//        //return 0;
//    }
//
//    //arrayRev(arr);
//    for (int i=0; i<7;i++)
//    {
//        printf("the value of the %d element of the reversed array is %d\n",i,arr[6-i]);
//        //return 0;
//    }
//    return 0;
//}
//
//
//




#include <stdio.h>
int arr[]={1,2,3,4,5,6,25};

void arrayRev(int arr[] )
{  int temp ;  
   for (int i=0 ;  i<7 ; i++)
      {  temp=arr[i];      
        arr[i]=arr[6-i];      
        arr[6-i]=temp;
      }
} 

void arrayprint()

{ for (int i=0;i<6;i++)
{
    printf("the value of %d element of array is %d\n",i,arr[i]);
}
}
int main ()
{
    printf("the value of array before is\n");
    arrayprint(arr);
    arrayRev(arr);
    printf("\n the value of reversed array is\n ");
    arrayprint(arr);
    
    return 0;
}