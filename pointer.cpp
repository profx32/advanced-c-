#include <iostream>
using namespace std;

int main()
{
    int y=40;
    int*x,*z;
    x=new int;
    *x=5;
    delete x;
    x=NULL;
    x=new int;
    *x=10;
    cout <<x; 

    return 0;
}