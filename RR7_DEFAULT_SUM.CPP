/*Program to find of three numbers using default arguement*/
# include <iostream.h>
# include <stdio.h>
# include <conio.h>
  int sum(int n1,int n2,int n3=10);
  int main()
  {
   int n1,n2,n3,s,s1;
   cout<<"\n Enter the three numbers ";
   cin>>n1>>n2>>n3;
   s=sum(n1,n2,n3);
   s1=sum(n1,n2);
   cout<<"\n Sum="<<s;
   cout<<"\n Sum1="<<s1;
   getch();
   return 0;
  }
   int sum(int a,int b,int c)
   {
    return (a+b+c);
   }