#include <stdio.h>
#include <string.h>
typedef struct boys
{
    char name[15];
    int mobnum; // in function in structure we have to do global decalration
    char caste;
} boys;
void function(boys a)
{ // this is the my function
    printf("%d", a.mobnum);
}
void change(boys a)
{
    a.mobnum = 7251;
    // as we see that there is call by value not an reference here
    // the valuse does not change we use the concept of pointer for reference
}
int main()
{
    boys a;
    a.mobnum = 7084;
    function(a);
    change(a);
    printf("change %d ", a.mobnum);
    return 0;
}