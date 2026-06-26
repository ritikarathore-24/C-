/* Program to demonstrate the nesting of member funtion */
# include <iostream.h>
# include <stdio.h>
# include <conio.h>
  class set
 {
  int m,n;
  public:
  void input(void);
  void display(void);
  int largest();
 };
  int set::largest()
  {
  if(m>n)
  return(m);
  else
  return(n);
  }
  void set::input(void)
  {
   cout<<"\n Enter two number";
   cin>>m>>n;
  }
  void set::display(void)
  {
   cout<<"\n Largest Value=";
   cout<<largest();
  }
   int main()
   {
    set obj;
    obj.input();
    obj.display();
    getch();
    return 0;
   }