#include<stdio.h>
#include<limits.h>
int main(){
    int r;
    printf("Enter the number  :");
    scanf("%d",&r);
    int c;
    printf(" Enter the number :");
    scanf("%d",&c);
    printf(" enter the details of array ");
    int arr[r][c];
    for(int i=0;i<r;i++){
        for(int j=0; j<c ;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    printf("\n");
    for(int i=0;i<r;i++){
        for(int j=0; j<c ;j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
    int max = INT_MIN;
    for(int i=0;i<r;i++){
        for(int j=0; j<c ;j++){
            if(arr[i][j]>max){
                max = arr[i][j];
                 }
        }
    }
        printf(" the maximum value of array is : %d",max);


return 0;
}