#include<stdio.h>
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
    int sum = 0;
    for(int i=0;i<r;i++){
        for(int j=0; j<c ;j++){
            sum += arr[i][j];
        }
    }
        printf("%d",sum);


return 0;
}