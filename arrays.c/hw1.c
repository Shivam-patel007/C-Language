// find the difference between the sum of elements at even indicies to the sum of 
 // elements at odd indicies.
 #include<stdio.h>
 int main()
 {
    int arr[8]={1,2,3,4,5,6,7,8};
    int a = 0 ;
    int b = 0;
    for(int i=0;i<=7;i++){
        if(i%2==0){ 
        a += arr[i];
        }
        else{ 
        b += arr[i];
        } 
      }
 printf("%d \n",a);
 printf("%d \n",b);
 printf("%d\n ",a-b);
 
 return 0;
 }