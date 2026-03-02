#include<stdio.h>
int linearsearch(int arr[] ,int size,int element ){
    for(int i= 0; i< size; i++){
        if(arr[i]==element){
            return i;
        }
    }
    return -1;
}
int main()
{
int arr[6]={5,4,7,6,8,9};
int size = sizeof(arr)/sizeof(int);
int element = 7;
int searchindex = linearsearch(arr,size,element);
printf(" the element %d is found at index %d" ,element ,searchindex);

return 0;
}