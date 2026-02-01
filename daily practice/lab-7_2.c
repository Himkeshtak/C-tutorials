//#include<stdio.h>
//
//int main()
//{
//    int row[10]={0,1,2,3,4,5,6,7,8,9};
//    for(int i=1;i<10;i++)
//    {  
//        //row[i]; 
//        for(int j=1;j<10;j++)
//        {
//            //row[j]; 
//            for(int k=1;k<10;k++)
//            {
//               // row[k]; 
//                for(int l=1;l<10;l++)
//                {
//                    row[l]; 
//                    for(int m=1;m<10;m++)
//                    {
//                        row[m]; 
//                        for(int n=1;n<10;n++)
//                            {
//                                row[n]; 
//                                for(int o=1;o<10;o++)
//                                    {
//                                        row[o]; 
//                                        for(int p=1;p<10;p++)
//                                            {
//                                                row[p]; 
//                                                for(int q=1;q<10;q++)
//                                                {
//                                                    row[q]; 
//                                                    for(int r=1;r<10;r++)
//                                                        {
//                                                         row[r]; 
//                                                         if (row[i]+row[j]+row[k]==15 && row[l]+row[m]+row[n]==15 && row[o]+row[p]+row[q]==15 && row[i]+row[l]+row[o]==15 && row[j]+row[m]+row[p]==15 && row[k]+row[n]+row[q]==15 && row[i]+row[m]+row[q]==15 && row[k]+row[m]+row[o]==15 && row[i]!=row[j]!=row[k]!=row[l]!=row[m]!=row[n]!=row[p]!=row[q]!=row[o])
//                                                          {
//                                                            printf("%d %d %d\n",row[i],row[j],row[k]);
//                                                            printf("%d %d %d\n",row[l],row[m],row[n]);
//                                                            printf("%d %d %d\n",row[o],row[p],row[q]);
//                                                            printf("\n");
//                                                          }
//                                                         
//                                                        }
//                                                }
//                                            }
//                                    }
//                            }
//                    }
//                }
//            }
//        }
//        
//    }
//    return 0;
//}

#include<stdio.h>

int faltu() {
    return 0;
}

int main() {
    int row[10] = {0,1,2,3,4,5,6,7,8,9};

    for(int i=1; i<10; i++) {  
        for(int j=1; j<10; j++) {
            for(int k=1; k<10; k++) {
                for(int l=1; l<10; l++) {
                    for(int m=1; m<10; m++) {
                        for(int n=1; n<10; n++) {
                            for(int o=1; o<10; o++) {
                                for(int p=1; p<10; p++) {
                                    for(int q=1; q<10; q++) {  
                                        // Ensure all values are distinct
                                        if(i!=j && i!=k && i!=l && i!=m && i!=n && i!=o && i!=p && i!=q &&
                                           j!=k && j!=l && j!=m && j!=n && j!=o && j!=p && j!=q &&
                                           k!=l && k!=m && k!=n && k!=o && k!=p && k!=q &&
                                           l!=m && l!=n && l!=o && l!=p && l!=q &&
                                           m!=n && m!=o && m!=p && m!=q &&
                                           n!=o && n!=p && n!=q &&
                                           o!=p && o!=q &&
                                           p!=q) {
                                            // Check magic square condition
                                            if(row[i] + row[j] + row[k] == 15 && 
                                               row[l] + row[m] + row[n] == 15 &&
                                               row[o] + row[p] + row[q] == 15 &&
                                               row[i] + row[l] + row[o] == 15 &&
                                               row[j] + row[m] + row[p] == 15 &&
                                               row[k] + row[n] + row[q] == 15 &&
                                               row[i] + row[m] + row[q] == 15 &&
                                               row[k] + row[m] + row[o] == 15) {
                                                // Print magic square
                                                printf("%d %d %d\n", row[i], row[j], row[k]);
                                                printf("%d %d %d\n", row[l], row[m], row[n]);
                                                printf("%d %d %d\n", row[o], row[p], row[q]);
                                                printf("\n");
                                            } else {
                                                faltu();
                                            }
                                        } else {
                                            faltu();
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    
    return 0;
}

