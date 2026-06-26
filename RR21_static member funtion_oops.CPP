/* Program to demonstrate static member funtion */
# include <iostream.h>
# include <stdio.h>
# include <conio.h>
  class test
  {
   int code;
   static int count;
   public:
   void setcode()
   {
    code=++count;
   }
   void showcode()
   {
    cout<<"object number="<<code<<endl;
   }
   static void showcount()
   {
    cout<<"\n count="<<count;
   }
  };
   int test::count;
   int main()
   {
    test t1,t2;
    clrscr();-
    t1.setcode();
    t2.setcode();
    test::showcount();
    test t3;
    t3.setcode();
    test::showcount();
    t1.showcode();
    t2.showcode();
    t3.showcode();
    getch();
    return 0;
   }