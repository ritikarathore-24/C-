/* Program to create a structure student */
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
  struct student s1;
  int main()
  {
   cout<<"\n Enter the first record";
   cout<<"\n Enter the roll number";
   cin>>s1.rno;
   cout<<"\n Enter the class";
   cin>>s1.clas;
   cout<<"\n Enter the age";
   cin>>s1.age;
   cout<<"\n Enter the percentage";
   cin>>s1.per;
   cout<<"\n First record";
   cout<<"\n Roll number="<<s1.rno;
   cout<<"\n Class="<<s1.clas;
   cout<<"\n Age="<<s1.age;
   cout<<"\n Percentage="<<s1.per;
   getch();
   return 0;
  }