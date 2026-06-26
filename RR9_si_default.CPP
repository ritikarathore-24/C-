/*Program to find the simple interest*/
# include <iostream.h>
# include <stdio.h>
# include <conio.h>
  int si(int p,int t,int r=2);
  int main()
  {
   int p,r,t,sint,sint1;
   clrscr();
   cout<<"\n Enter the principle, rate, and time";
   cin>>p>>r>>t;
   sint=si(p,r,t);
   sint1=si(p,t);
   cout<<"\n Simple Interest="<<sint;
   cout<<"\n Simple Interest="<<sint1;
   getch();
   return 0;
  }
   int si(int a,int b,int c)
   {
    int st;
    st=(a*b*c)/100;
    return (st);
   }
