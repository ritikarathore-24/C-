/* Program to find the biggest element in 3*3 matrix */
#include <iostream.h>
#include <stdio.h>
#include <conio.h>
 int main()
 {
  int a[3][3],i,j,big;
  clrscr();
  /*input matrix*/
  for(i=0;i<3;i++)
  {
   for(j=0;j<3;j++)
   {
    cout<<"\ Enter the element ";
    cin>>a[i][j];
   }
  }
  /*print matrix*/
  for (i=0;i<3;i++)
  {
   for(j=0;j<3;j++)
   {
    cout<<a[i][j];
   }
  cout<<"\n";
  }
  big=a[0][0];
  for(i=1;i<3;i++)
  {
   for(j=1;j<3;j++)
   {
   if(a[i][j]>big)
   big=a[i][j];
   }
  }
  cout<<"\n Biggest element="<<big;
  getch();
  return 0;
}

