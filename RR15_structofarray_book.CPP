#include<iostream.h>
#include<stdio.h>
#include<conio.h>
#include<string.h>
struct book
{
char name[30];
char author[30];
int id;
int page;
int price;
};
struct book s[5];
int main()
{
int i;
for(i=0;1<5;i++){
cout<<"\n enter the book name";
gets(s[i].name);
cout<<"\n enter the aouther name";
gets(s[i].author);
cout<<"\n enter the id";
cin>>(s[i].id);
cout<<"\n enter the page";
cin>>(s[i].page);
cout<<"\n enter the price";
cin>>(s[i].price);
 }
for(i=0;i<10;i++)
{
cout<<"\n book name="<<name ;
puts(s[i].name);
cout<<"\n author name="<<author;
puts(s[i].author);
cout<<"\n id="<<id;
cout<<"\n page="<<page;
cout<<"\n price="<<price;
}
getch();
return 0;
}