#include<stdio.h>
#include<string.h>

int main(){
    typedef struct bbs{
    int enrollmentnum;
    char name[15];
    int fees;
    char class[5];
   }snum;
     // we ues both name 1 ->struct bbs and 2 ->snum
     // typedef old name new name 
    snum a;
    a.enrollmentnum = 1000;
    strcpy(a.name,"shivam");
    a.fees=40000;
    strcpy(a.class,"bca");
    printf("%d\n",a.enrollmentnum);
    printf("%s\n",a.name);
    printf("%d\n",a.fees);
    printf("%s\n",a.class);



    return 0;
}