#include<stdio.h>
void less(int n ){
    if(n==0) return ;
    
    printf("%d \n",n);
     less(n-1);
    printf("%d \n",n);
     return;
}
int main()
{
    int n;
    printf(" enter the number ");
    scanf("%d",&n);
    less(n);

return 0;
}