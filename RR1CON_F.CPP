/* Program to convert distance from km to m and m by using function */
# include <iostream.h>
# include <stdio.h>
# include <conio.h>
  int m(int);
  long int cm(int);
  int main()
  {
   int km,metre;
   long cent;
   cout<<"\n Enter the distance in km";
   cin>>km;
   metre=m(km);
   cent=cm(km);
   cout<<"\n Distance in Metre="<<metre;
   cout<<"\n Distance in Centimetre="<<cent;
   getch();
   return 0;
  }
   int m(int km)
   {
    int mt;
    mt=km*1000;
    return (mt);
   }
   long int cm(int km)
   {
   long int centmt;
   centmt=km*100000;
   return(centmt);
   }
