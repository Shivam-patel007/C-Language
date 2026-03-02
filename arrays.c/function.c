#include<stdio.h>
void function( int xrr[]){
    xrr[0]=10;
} //in array we see that in function it is pass by reference C C++ JAVA
int main(){
    int arr[5]={1,2,3,4,5};
printf("%d \n",arr[0]);
function(arr);
printf("%d",arr[0]);

return 0;
}