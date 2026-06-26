/* Program to demonstrate static data members*/
# include <iostream.h>
# include <stdio.h>
# include <conio.h>
  class item
  {
   static int count;
   int number;
   public:
   void getdata(int a)
   {
    number=a;
    count++;
   }
   void getcount()
   {
   cout<<"count="<<count<<endl;
   }
 };
 int item::count;
 int main()
 {
  item a,b,c;
  clrscr();
  a.getcount();
  b.getcount();
  c.getcount();
  a.getdata(10);
  b.getdata(20);
  c.getdata(30);
  cout<<" After reading data\n";
  a.getcount();
  b.getcount();
  c.getcount();
  getch();
  return 0;
 }
