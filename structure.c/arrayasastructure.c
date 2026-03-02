#include <stdio.h>
#include <string.h>
int main()
{
    typedef struct pokemon
    {
        int hp;
        int attack;
        int speed;
        char tier;
        char name[15];
    } coder;

    coder arr[3];
    arr[0].attack = 80;
    arr[0].hp = 100;
    arr[0].speed = 50;
    arr[0].tier = 'A';
    strcpy(arr[0].name, "shivam");

    arr[1].attack = 80;
    arr[1].hp = 60;
    arr[1].speed = 30;
    arr[1].tier = 'S';
    strcpy(arr[1].name, "ramagya");

    arr[2].attack = 70;
    arr[2].hp = 90;
    arr[2].speed = 80;
    arr[2].tier = 'B';
    strcpy(arr[2].name, "shivakant");

    for (int i = 0; i < 3; i++)
    {
        printf("%d \n%d\n%d\n", arr[i].attack, arr[i].hp, arr[i].speed);
        printf("%c\n%s\n", arr[i].tier, arr[i].name);
    }

    printf("Hello World!");

    return 0;
}