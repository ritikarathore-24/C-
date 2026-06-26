/* Program to create a structure book */
# include <iostream.h>
# include <stdio.h>
# include <conio.h>
  struct book
  {
   int id;
   int pages;
   int price;
   };
  struct book s1;
  int main()
  {
   cout<<"\n Enter the first record";
   cout<<"\n Enter the book id";
   cin>>s1.id;
   cout<<"\n Enter the book pages";
   cin>>s1.pages;
   cout<<"\n Enter the book price";
   cin>>s1.price;
   cout<<"\n First record";
   cout<<"\n Book ID="<<s1.id;
   cout<<"\n Book Pages="<<s1.pages;
   cout<<"\n Book Price="<<s1.price;
   getch();
   return 0;
  }