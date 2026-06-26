/* Program to convert the weight from quintal to kg and g */
# include <iostream.h>
# include <stdio.h>
# include <conio.h>
  int kg(int);
  long int g(int);
  int main()
  {
   int q,kgm;
   long int gm;
   cout<<"\n Enter the weight in quintal ";
   cin>>q;
   kgm=kg(q);
   gm=g(q);
   cout<<"\n Weight in Kilogram="<<kgm;
   cout<<"\n Weight in Gram="<<gm;
   getch();
   return 0;
  }
   int kg(int quin)
   {
    int kilo;
    kilo=quin*100;
    return (kilo);
   }
   long int g(int quin)
   {
    long int gram;
    gram=quin*100000;
    return (gram);
   }