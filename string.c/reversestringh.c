#include<stdio.h>
#include<string.h>
int main(){
    char str[40];
    printf("Enter the element of string : ");
    //scanf("%[^\n]s",str); // by using thus we can take user define input from system 
    gets(str);
    int size=0;
    int i = 0;
    while(str[i]!='\0'){
        size++;
        i++;
    }
    for(int k=0,j=size-1;k<=j;k++,j--){
        char temp = str[k];
        str[k]=str[j];
        str[j] = temp ;
    }
    puts(" reverse string is :");
    puts(str);
     printf("the size of string is %d",size);
     return 0;       
}