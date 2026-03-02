#include<stdio.h>
int main()
{
    int arr[3][3] = {{1,0,1},{1,1,1},{0,0,1}};
    int maxcount = 0 ;
    int maxidx;
    for(int i = 0;i<3;i++){
        int count =0;

        for(int j=0;j<3;j++){
            if(arr[i][j]== 1) count++;
        }
        if( maxcount<count){
            maxcount = count ;
            maxidx =i;
        }
    }
printf("the maximum number of 1 is  %d",maxcount);
printf(" the index is %d",maxidx);

return 0;
}