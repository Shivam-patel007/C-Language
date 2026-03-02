#include<stdio.h>
int main(){
     int arr[7]={5,6,7,3,4,9,1};
     int n=7;
     printf("unsorted array : \n");
     for(int i=0;i<n;i++){
        printf("%d",arr[i]);

     }
     //bubble sort

    for(int i=0;i<=n-1;i++){
     for (int j=0;j<n-1-i;j++){
        if(arr[j]>arr[j+1]){
            int temp = arr[j];
            arr[j] = arr[j+1];
            arr[j+1] = temp;
        }
      }
    }
    printf("\n");
    printf("sorted array : \n");
    for(int i=0;i<n;i++){
       printf("%d",arr[i]);
    }
    return 0;

}
