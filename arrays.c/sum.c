#include<stdio.h>
int main()
{
 int arr[2]={1,2};
 int brr[2]={3,4};
// for(int i=0;i<=1;i++){
  //      printf(" Enter the element of and of array 1 ");
    //    scanf("  %d ",&arr[i]);
         
    //}
 
// for( int j=0;j<=1;j++){
   //  printf(" Enter the element of and of array 2  ");
     //   scanf("  %d ",&brr[j]);
        
   // }
   for(int i=0;i<=1;i++){
    for( int j=0;j<=1;j++){
        printf(" %d ",arr[i]+ brr[j]);
    }
   }
return 0;
}