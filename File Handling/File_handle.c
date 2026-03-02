#include<stdio.h>
int main()
{
    FILE *fptr = NULL;
    char c;
    // char write[200];
    // fptr = fopen("Shivam.txt", "w");
    // printf("Enter the string: ");
    // gets(write);
    // fprintf(fptr,"%s", write);
    // fclose(fptr);

    fptr = fopen("Shivam.txt", "r");

    printf("This file cotains these data:- \n");

    while ((c = getc(fptr)) != EOF)
    {
        printf("%c", c);
    }
    fclose(fptr);

return 0;
}