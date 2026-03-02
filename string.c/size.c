#include<stdio.h>
#include<string.h>
int main(){
    char str[40];
    printf("Enter the element of string : ");
    scanf("%[^\n]s",str);
    int size=0;
    int i =0;
    while(str[i]!='\0'){
        size++;
        i++;
    }
     printf("the size of string is %d",size);
     return 0;       
}