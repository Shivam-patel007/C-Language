#include <stdio.h>
#include <string.h>
typedef struct pokemon
{
   int hp;
   int attack;
   int speed;
   char tier;
   char name[15];
} coder;
void change(coder *y)
{                  // here is pass by reference
   y->hp = 40;     // (*y). = y->
   y->attack = 80; // we use both the statement for in pointer
   y->speed = 90;
   (*y).tier = 'S';
   strcpy((*y).name, "patel");
}
int main()
{
   coder boy = {30, 70, 80, 'A,"shivam'};
   boy.hp = 30;
   boy.attack = 70; // <- this is more usefull
   boy.speed = 80;
   boy.tier = 'A';
   strcpy(boy.name, "shivam");

   printf("%d\n", boy.hp);
   printf("%d\n", boy.attack); // intial value
   printf("%d\n", boy.speed);
   printf("%c\n", boy.tier);
   printf("%s\n", boy.name);
   // by using pointer we change the initial value
   change(&boy); // function has been call

   printf("%d\n", boy.hp);
   printf("%d\n", boy.attack);
   printf("%d\n", boy.speed); // after change the value is this
   printf("%c\n", boy.tier);
   printf("%s\n", boy.name);
}
