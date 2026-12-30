#include <iostream>
using namespace std;

struct parson
{
    int id;
    float sel;
};
bool com(parson x,parson y);
/*struct student
 {
     string student_name;
 char gender;
 double sel;
 int id;
     
 };*/
  
int main()
{
/*    student ali,salma;
    ali.student_name="ali hamed";
    ali.gender='M';
    */
    parson x,y;
    x.id=1234;
    x.sel=20.3;
    y.id=45687;
    y.sel=400;
cout<<x.id;
  /* cout<<ali.student_name;*/
 
    return 0;
}
/*bool com(parson x,parson y)
{
    
}*/