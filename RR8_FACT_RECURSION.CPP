/*Program to find the factorial of a number using recursion*/
# include <iostream.h>
# include <stdio.h>
# include <conio.h>
  int fact(int);
  int main()
  {
   int n,f;
   clrscr();
   cout<<"\n Enter the number";
   cin>>n;
   f=fact(n);
   cout<<"\n factorial="<<f;
   getch();
   return 0;
  }
  int fact(int fa)
  {
   if(fa==1)
   return 1;
   else
   return (fa*fact(fa-1));
  }