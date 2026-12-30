#include <iostream>
#include<cstdlib>
using namespace std;
class Financial_system
{
 private:
 string emp_name;
 float sal; 
 public:
 Financial_system();
 void info_by_user();
 void result()const;
 void annul_rae();
 bool compier(Financial_system)const;
  ~Financial_system();
     static int conut;
};
  int Financial_system:: conut=0;
int main()
{
     Financial_system c1,c2;
   c1.info_by_user();
   c2.info_by_user();
   system("clear");
    c1.result();
     c2.result();
    return 0;
}
//My function's info
//This is constrcter

 Financial_system::Financial_system()
 {
     emp_name="This sirvse is not avalble "; 
    
     sal=0.000;
     conut++;
 }
 
 // function one
 void Financial_system:: info_by_user()
 {
      cout<<"Enter the employse name and salary"<<endl;
      cin>>emp_name>>sal;
 }
 //function tow
void Financial_system::result()const
{
     cout << "This employse name is\t"<<emp_name<<"\n"<<"His salary is\t"<<sal;
} 
//function three
void Financial_system:: annul_rae()
{
     sal*0.5;
     
}
//function four
 bool Financial_system:: compier(Financial_system x1)const
 {
      if (sal==x1.sal)
      return true;
      return false;
      
 }
 //disterctor function
 Financial_system::~Financial_system()
 {
      cout<<endl;
       cout<<"Hi";
 }


 
