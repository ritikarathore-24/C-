/* Program to create a structure employee */
# include <iostream.h>
# include <stdio.h>
# include <conio.h>
  struct employee
  {
   int id;
   int sal;
   int age;
  };
  struct employee s1;
  int main()
  {
  clrscr();
  cout<<"\n Enter the first record";
  cout<<"\n Enter the identity";
  cin>>s1.id;
  cout<<"\n Enter the salary";
  cin>>s1.sal;
  cout<<"\n Enter the age";
  cin>>s1.age;
  cout<<"\n First Record";
  cout<<"\n Employee Id="<<s1.id;
  cout<<"\n Employee Salary="<<s1.sal;
  cout<<"\n Employee Age="<<s1.age;
  getch();
  return 0;
  }

