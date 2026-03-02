#include <stdio.h>
#include <string.h>
int main()
{
   typedef struct students
   {
      char name[15];
      int rolno;
      int class;
      char course[10];

   } students;

   typedef struct senior
   {
      int enrollment;
      students addmiss;

   } senior;

   typedef struct final
   {
      int passoutrank;
      senior boys;
   } final;
   // double nested structure final-> senior->students
   final shivam;
   shivam.boys.enrollment = 1000;
   shivam.passoutrank = 1;
   shivam.boys.addmiss.class = 3;
   shivam.boys.addmiss.rolno = 35;
   strcpy(shivam.boys.addmiss.name, "shivam patel");
   strcpy(shivam.boys.addmiss.course, "bca");
   // single nested structure senior-> students
   senior a;
   a.enrollment = 112;
   a.addmiss.class = 2;
   a.addmiss.rolno = 5;
   strcpy(a.addmiss.name, "shivam patel");
   strcpy(a.addmiss.course, "bca");

   return 0;
}