/* Program to input a 3*3 matrix and find the sum of all the elements */
#include <iostream.h>
#include <stdio.h>
#include <conio.h>
 int main()
 {
  int a[3][3],i,j,sum=0;
  clrscr();
  /*input matrix*/
  for(i=0;i<3;i++)
  {
   for(j=0;j<3;j++)
   {
    cout<<"\n Enter the elements ";
    cin>>a[i][j];
   }
  }
  /*print matrix*/
  for(i=0;i<3;i++)
  {
   for(j=0;j<3;j++)
   {
    cout<<a[i][j];
    sum=sum+a[i][j];
   }
   cout<<"\n";
  }
  cout<<"\n Sum="<<sum;
  getch();
  return 0;
 }