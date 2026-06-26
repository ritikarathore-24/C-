/* Program to demonstrate friend function using two classes */
# include <iostream.h>
# include <stdio.h>
# include <conio.h>
  class abc;
  class xyz
  {
   int x;
   public:
   void setvalue(int i)
   {
    x=i;
   }
   friend void max(xyz,abc);
  };
  class abc
  {
   int a;
   public:
   void setvalue(int i)
   {
    a=i;
   }
   friend void max(xyz,abc);
  };
  void max(xyz m,abc n)
  {
   if(m.x>=n.a)
   cout<<m.x;
   else
   cout<<n.a;
  }
  int main()
  {
   abc obj1;
   obj1.setvalue(10);
   xyz obj2;
   obj2.setvalue(20);
   max(obj2,obj1);
   getch();
   return 0;
  }