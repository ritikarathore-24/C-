/* Program to demonstrate the parameterized constructor */
# include <iostream.h>
# include <stdio.h>
# include <conio.h>
  class Integer
  {
   int m,n;
   public:
   Integer(int ,int );
   void display()
   {
    cout<<"\n m="<<m;
    cout<<"\n n="<<n;
    }
   };
   Integer::Integer(int x,int y)
   {
    cout<<"\n constructor called";
    m=x;
    n=y;
   }
   int main()
   {
    Integer int1(0,100);
    Integer int2=Integer(25,75);
    cout<<"\n object 1";
    int1.display();
    cout<<"\n object 2";
    int2.display();
    getch();
    return 0;
   }