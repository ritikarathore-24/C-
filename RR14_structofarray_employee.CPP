/* Program to create a structure employee using struct of array */
# include <iostream.h>
# include <stdio.h>
# include <conio.h>
  struct employee
  {
   int id;
   int sal;
   int age;
  };
  struct employee s[10];
  int main()
  {
   int i;
   clrscr();
   for(i=0;i<10;i++)
   {
    cout<<"\n Enter the employee id";
    cin>>s[i].id;
    cout<<"\n Enter the employee salary";
    cin>>s[i].sal;
    cout<<"\n Enter the employee age";
    cin>>s[i].age;
   }
    cout<<"\n EMPLOYEE STRUCTURE";
    for(i=0;i<10;i++)
    {
     cout<<"\n EMPLOYEE ID="<<s[i].id;
     cout<<"\n EMPLOYEE SALARY="<<s[i].sal;
     cout<<"\n EMPLOYEE AGE="<<s[i].age;
    }
    getch();
    return 0;
   }