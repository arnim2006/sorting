#include<stdio.h>

int main(){                                                   //if there are n elements in an array then we will do n-1 passes for bubble sort
                                                              
    int arr[5]={5,4,3,2,1};
    int n = 5;
    for(int i=0;i<n;i++){
              
              printf("%d",arr[i]);

    }                         // here we will applhy nested loops in which the outer loop will be resposible for th enumber of passes and inner loop will be for the swaping

          // bubble sort

   for(int i=0;i<n-1;i++){
    for(int j=0;i<n-1-i;j++){

        if (arr[j]>=arr[j+1])
        {
            int temp = arr[j];
            arr[j]=arr[j+1];
            arr[j+1]=temp;
        }
      }
   }
    
 printf("\n");
 for(int i=0;i<n;i++){
              
              printf("%d",arr[i]);

 }
return 0;
} 