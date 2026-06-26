/* Program to demonstrate the class */
# include <iostream.h>
# include <stdio.h>
# include <conio.h>
 class Item
 {
  int num;
  float cost;
  public:
  void getdata(int x,float y);
  void putdata()
  {
   cout<<"num="<<num<<endl;
   cout<<"cost="<<cost;
  }
 };
  void Item::getdata(int x,float y)
  {
   num=x;
   cost=y;
  }
  int main()
  {
  Item obj1;
  cout<<"\n object1";
  obj1.getdata(3,2.5);
  obj1.putdata();
  Item obj2;
  cout<<"\n object2";
  obj2.getdata(60,3.46);
  obj2.putdata();
  getch();
  return 0;
 }
