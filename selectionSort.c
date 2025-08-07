#include<stdio.h>                                                                // for n elements we need n-1 passes
#include<limits.h>                                                                       //after every part he unsorted array reduces by 1 length
int main(){

          int arr[7]={7,4,5,9,8,2,1};
          int n=7;
          printf("unsorted array:\n");
          for(int i=0;i<n;i++)
          {
            printf("%d",arr[i]);
          }
          //selection sort
          for(int i=0;i<n-1;i++) //n-1 passes
          {
             int min=INT_MAX;
             int minidx=-1;
             for(int j=1;j<=n-1;j++)
             {
               if(min>arr[j])
               {
                min=arr[j];
                minidx=j;  //minimum element ka index pata lag gaya ab ham isko swap kardnege first index se
               }
             }
             //swap the min and first element of unsorted part 
             //swap minidx and i
             int temp=arr[minidx];
             arr[minidx]=arr[i];
             arr[i]=temp;
          }
           printf("\n");
           printf("Sorted Array: \n");
           for(int i=0;i<n;i++)
          {
            printf("%d",arr[i]);
          }
          
}