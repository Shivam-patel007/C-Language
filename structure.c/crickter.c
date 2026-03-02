#include <stdio.h>
int main()
{
  typedef struct crickter
  {
    int firstname[20];
    int lastname[20];
    int age;
    int run;
    int average;
  } crickter;
  crickter arr[5];
  for (int i = 0; i < 4; i++)
  {
    scanf("%s", arr[i].firstname);
    scanf("%s", arr[i].lastname);
    scanf("%d", &arr[i].age);
    scanf("%d", &arr[i].run);
    scanf("%d", &arr[i].average);
  }
  for (int i = 0; i < 4; i++)
  {
    printf(" name : %s%s\n", arr[i].firstname, arr[i].lastname);
    printf(" age  : %d\n", arr[i].age);
    printf(" run  : %d\n", arr[i].run);
    printf(" average :%d\n", arr[i].average);
  }

  return 0;
}