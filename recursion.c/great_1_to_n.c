#include<stdio.h>
void greater( int x,int n ){
    if(x>n) return ;
    printf("%d \n",x);
    greater(x+1,n);
     return;
}
int main()
{
    int n;
    printf(" enter the number ");
    scanf("%d",&n);
    greater(1,n);

return 0;
}