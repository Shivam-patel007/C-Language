#include <stdio.h>
#include <string.h>
int main()
{
    typedef struct class
    {
        int rollno;
        char name[15];
        int mobilenum;
    } class;

    class a;
    a.rollno = 23;
    strcpy(a.name, "shivam");
    a.mobilenum = 7084;
    // ishse harama code aur assan ho jata hai
    // ham dono ko equal kar sakte hai aur change bhi kar sakte hai
    class b = a;

    printf("%d", b.rollno);
    return 0;
}