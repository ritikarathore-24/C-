/* Program to create a struct student using array of struct */
# include <iostream.h>
# include <stdio.h>
# include <conio.h>
 struct student
 {
  int rno;
  int clas;
  int age;
  float per;
 };
 struct student s[10];
 int main()
 {
  int i;
  clrscr();
  for(i=0;i<10;i++)
  {
   cout<<"\n Enter the roll no.";
   cin>>s[i].rno;
   cout<<"\n Enter the class";
   cin>>s[i].clas;
   cout<<"\n Enter the age";
   cin>>s[i].age;
   cout<<"\n Enter the percentage";
   cin>>s[i].per;
  }
   cout<<"\n STUDENT STRUCTURE";
   for(i=0;i<10;i++)
   {
    cout<<"\n Roll Number="<<s[i].rno;
    cout<<"\n Class="<<s[i].clas;
    cout<<"\n Age="<<s[i].age;
    cout<<"\n Percentage="<<s[i].per;
   }
   getch();
   return 0;
  }