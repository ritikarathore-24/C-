/* Program to demonstrate the default constructor */
# include <iostream.h>
# include <stdio.h>
# include <conio.h>
  class demo
  {
   int a,b;
  public:
   demo();
   void display()
   {
    cout<<"\n a="<<a;
    cout<<"\n b="<<b;
   }
  };
   demo::demo()
   {
    cout<<"constructor called";
    a=10;
    b=10;
   }
   int main()
   {
    clrscr();
    demo d;
    d.display();
    getch();
    return 0;
   }