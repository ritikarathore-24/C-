/* Program to find total marks and percentage */
# include <iostream.h>
# include <stdio.h>
# include <conio.h>
  int tot(int,int,int,int,int);
  float per(int);
  int main()
  {
  int m1,m2,m3,m4,m5,tm;
  float p;
  clrscr();
  cout<<"\n Enter the marks of 1st subject";
  cin>>m1;
  cout<<"\n Enter the marks of 2nd subject";
  cin>>m2;
  cout<<"\n Enter the marks of 3rd subject";
  cin>>m3;
  cout<<"\n Enter the marks of 4th subject";
  cin>>m4;
  cout<<"\n Enter the marks of 5th subject";
  cin>>m5;
  tm=tot(m1,m2,m3,m4,m5);
  p=per(tm);
  cout<<"\n Total Marks="<<tm;
  cout<<"\n Percentage="<<p;
  getch();
  return 0;
  }
  int tot(int a,int b,int c,int d,int e)
  {
   int total;
   total=a+b+c+d+e;
   return (total);
  }
  float per(int total)
  {
   float percent;
   percent=total/5.0;
   return (percent);
  }