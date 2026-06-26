/* Program to demonstrate the overloading constructor */
# include <iostream.h>
# include <stdio.h>
# include <conio.h>
  class complex
  {
   float x,y;
   public:
   complex()
   {
   }
   complex(float a)
   {
    x=y=a;
   }
   complex(float real,float imag)
   {
    x=real;
    y=imag;
   }
   friend complex sum(complex,complex);
   friend void show(complex);
  };
  complex sum(complex c1,complex c2)
  {
   complex c3;
   c3.x=c1.x+c2.x;
   c3.y=c1.y+c2.y;
   return (c3);
  }
  void show(complex c)
  {
   cout<<c.x<<"+j"<<c.y<<endl;
  }
   int main()
   {
    complex A(2.7,3.5);
    complex B(1.6);
    complex ans;
    ans=sum(A,B);
    cout<<"\n A=";show(A);
    cout<<"\n B=";show(B);
    cout<<"\n C=";show(ans);
    getch();
    return 0;
   }