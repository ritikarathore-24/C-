/* Program to demonstrate the inline function */
# include <iostream.h>
# include <stdio.h>
# include <conio.h>
  class Item
  {
   int num;
   float cost;
   public:
   void getdata(int a,float b);
  };
   inline void Item::getdata(int a,float b)
   {
    num=a;
    cost=b;
   }
   int main()
   {
    Item obj;
    obj.getdata(10,3.5);
    getch();
    return 0;
   }
