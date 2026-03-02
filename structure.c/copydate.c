#include <stdio.h>
#include <string.h>
#include <stdbool.h>
int main()
{
    typedef struct date
    {
        int day;
        int month;
        int year;
    } date;
    date a;
    a.day = 12;
    a.month = 5;
    a.year = 2023;

    date b;
    b.day = 23;
    b.month = 1;
    b.year = 2005;

    bool flag = true;
    if (a.day != b.day)
        flag = false;
    if (a.month != b.month)
        flag = false;
    if (a.year != b.year)
        flag = false;

    if (flag == true)
        printf("the date are same ");
    else
        printf(" the date are different");

    return 0;
}
