/* Program to demonstrate the destructor */
# include <iostream.h>
# include <stdio.h>
# include <conio.h>
  int count=0;
  class alpha
  {
   public:
   alpha()
   {
    count++;
    cout<<"\n number of object created"<<count;
   }
   ~alpha()
   {
    cout<<"\n number of object destroyed"<<count;
    count--;
   }
  };
  int main()
  {
   cout<<"\n Enter Main";
   alpha a1,a2,a3,a4;
   {
    cout<<"\n Enter Block 1";
    alpha a5;
   }
   {
    cout<<"\n Enter Block 2";
    alpha a6;
   }
    cout<<"\n Re-Enter Main";
    getch();
    return 0;
  }