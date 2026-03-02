#include<stdio.h>
#include<limits.h>
int main(){
    int arr[7]={5,12,9,4,15,17,4};
    int max = INT_MIN; // this for all positive number as well as negative number also
    for (int i = 0; i < 6; i++){
        if(max<arr[i]){
            max = arr[i];
        }
    }
    printf("%d",max);

return 0;
}