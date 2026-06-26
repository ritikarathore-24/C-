/* Program to create a software module of library */
# include <iostream.h>
# include <stdio.h>
# include <conio.h>
# include <string.h>
  void intputbooks();
  void printbooks();
  void booksauthor(char an[30]);
  void bookstitle(int ano);
  void booksinf(char title[30]);
  struct library
  {
   int ano;
   char title[30];
   char an[30];
   int price;
   char publication[30];
  };
  struct library b[10];
  int count=0;
  int main()
  {
  char author[30],p[30];
  int choice,a;
  while (1)
  {
   cout<<"\n Press 1 to add book information";
   cout<<"\n Press 2 to display book information";
   cout<<"\n Press 3 to list all the books of given authore";
   cout<<"\n Press 4 to list the title of specified books";
   cout<<"\n Press 5 to list the count of books";
   cout<<"\n Press 6 to display the information of book of given title";
   cout<<"\n Press 7 for exit";
   cout<<"\n Enter your choice";
   cin>>choice;
   switch(choice)
   {
    case 1:
    inputbooks();
    break;
    case 2:
    printbooks();
    break;
    case 3:
    cout<<"\n Enter the author name";
    cin>>author;
    booksauthor(author);
    break;
    case 4:
    cout<<"\n Enter the book number";
    cin>>a;
    bookstitle(a);
    break;
    case 5:
    cout<<"\n Number of books in library="<<count;
    break;
    case 6:
    cout<<"\n Enter the Publication";
    cin>>p;
    booksinf(p);
    break;
    case 7:
    exit();
    }
   }
    getch();
    return 0;
   }
   void inputbooks()
   {
    int i=0;
    for(i=0;i<5;i++)
    {
     cout<<"\n Enter the accession number";
     cin>>b[i].ano;
     cout<<"\n Enter the title of book";
     cin>>b[i].title;
     cout<<"\n Enter the author of book";
     cin>>b[i].an;
     cout<<"\n Enter the price of book";
     cin>>b[i].price;
     cout<<"\n Enter the publication";
     cin>>b[i].publication;
     count=count+1;
    }
   }
     void printbooks()
     {
      int i=0;
      for(i=0;i<5;i++)
      {
       cout<<"\n"<<b[i].ano<<"\t"<<"\t"<<b[i].title<<"\t"<<b[i].an<<"\t"<<b[i].price<<"\t"<<b[i].publication;
      }
     }
      void booksauthor(char st[30])
      {
       int i=0;
       for(i=0;i<5;i++)
       {
	if(strcmp(st,b[i].an)==0)
	cout<<"\n Title of book="<<b[i].title;
       }
     }
     void bookstitle(int n)
     {
      int i=0;
      for(i=0;i<5;i++)
      if(n==b[i].ano)
      {
       cout<<"\n Book Title="<<b[i].title;
       cout<<"\n Book Author="<<b[i].an;
       cout<<"\n Book Price="<<b[i].price;
       cout<<"\n Book Publication="<<b[i].publication;
      }
     }
     void bookstitle(char st[30])
     {
      int i=0;
      for(i=0;i<5;i++)
      if(strcmp(st,b[i].publication)==0)
      {
       cout<<"\n Book Title="<<b[i].title;
       cout<<"\n Book Author="<<b[i].an;
       cout<<"\n Book PRice="<<b[i].price;
       cout<<"\n Book Number="<<b[i].ano;
      }
     }
