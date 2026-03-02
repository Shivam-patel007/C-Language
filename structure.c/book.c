#include <stdio.h>
#include <string.h>
int main()
{
    struct book
    {
        char name[15];
        int rollno;
        int salary;
    };
    struct book a;
    strcpy(a.name, "shivam");
    a.rollno = 23;
    a.salary = 35000;

    printf("%s\n", a.name);
    printf("%d\n", a.rollno);
    printf("%d\n", a.salary);

    return 0;
}