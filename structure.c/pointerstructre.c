#include<stdio.h>
#include<string.h>
typedef struct boys{
    char name[15];
    int mobnum;  
    char caste[10];
}boys;

int main(){
  boys a;
  a.mobnum=7084;
  strcpy(a.caste,"patel");
  strcpy(a.name,"shivam");
  boys*x= &a;
  printf(" %p ",&a.mobnum);
  printf(" %p ",&a.name);
  printf(" %p ",&a.caste);
  printf("%p",x);
    return 0;
}