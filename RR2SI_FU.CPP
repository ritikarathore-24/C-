/* Program to find simple interest */
# include <iostream.h>
# include <stdio.h>
# include <conio.h>
 float si(int,int,int);
 int main()
 {
 int p,r,t;
 float sim;
 clrscr();
 cout<<"\n  Enter the principle";
 cin>>p;
 cout<<"\n Enter the rate";
 cin>>r;
 cout<<"\n Enter the time";
 cin>>t;
 sim=si(p,r,t);
 cout<<"\n Simple Interest="<<sim;
 getch();
 return 0;
 }
 float si(int a,int b,int c)
 {
  int sint;
  sint=(a*b*c)/100;
  return (sint);
 }