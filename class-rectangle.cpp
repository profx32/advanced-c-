#include <iostream>

using namespace std;
class rectangle
{
  private:
int y;
int x;
public:
rectangle();
rectangle(int ,int);
void set_D(int ,int);
void print()const;
};

class box:public rectangle
{
    private:
    int w;
public:
box();

void set_D(int ,int ,int );
void print()const;
};
int main()
{
     
  
    return 0;
}
//function info
//class revtangle
void rectangle::set_D(int a1,int a2)
{
     x=a1;
     y=a2;
}
void rectangle::print()const
{
     cout<<"The width is" << x <<"\n"<<"The lingth is\t"<< y<< endl;
}
rectangle::rectangle()
{
     x=0;
     y=0;
}
rectangle::rectangle(int b1 ,int b2)
{
     x=b1;
     y=b2;
}
//class box
void box:: set_D(int c1,int c2 ,int c3 )
{
     rectangle::set_D(c1,c2);
     w=c3;
}
void box::print()const
{
     rectangle::print();
     cout<<"The haight is \t"<< w<< endl;
}
box::box()
:rectangle()
{
     w=0;
}





