#include<stdio.h>
#include<limits.h>
int main(){
    int arr[5]={5,21,19,15,-12};
    int min= __INT32_MAX__;
    for(int i=0;i<=4;i++){
        if(min>arr[i]){
            min=arr[i];
        }
    }


printf("%d ",min);

return 0;
}