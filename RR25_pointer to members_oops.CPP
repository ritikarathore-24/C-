/* Program to demonstrate the pointer to members */
# include <iostream.h>
# include <stdio.h>
# include <conio.h>
  class M
  {
   int x;
   int y;
  public:
   void setxy(int a,int b)
   {
    x=a;
    y=b;
   }
   friend int sum(M m);
  };
   int sum(M m)
   {
    int M::*px=&M::x;
    int M::*py=&M::y;
    M*pm=&m;
    int s=m.*px+pm->*py;
   }
   int main()
   {
    M n;
    void (M::*pf)(int,int)=&M::setxy;
    (n.*pf)(10,20);
    cout<<"Sum="<<sum(n)<<endl;
    M*op=&n;
    (op->*pf)(30,40);
    cout<<"Sum="<<sum(n)<<endl;
    getch();
    return 0;
   }