#include <iostream>
using namespace std;
class Adriss
{
     private:
     string adriss;
     public:
     Adriss();
     Adriss(string );
     void set_info(string &  );
     void print_info()const;
     
};
class person
{
     private:
     Adriss ad;
     string name;
     int nat_id;
     public:
     person();
     person(string ,string ,int);
     void set_info(string ,string ,int );
     virtual void print_info();
     
};
class student:public person 
{
     private:
     string name;
     int nat_id;
     int stu_id;
      public:
      student();
     student(string ,string ,int ,int );
     void set_info(string& ,string&, int& ,int& );
     void print_info();
      
     
};
void print_info_main(person *p6);
int main()
{
     person *H;
     student *T;
     H=new person[10];
   
    return 0;
}
//class info
//class whill be sorted
//class Adriss
Adriss::Adriss()
{
     
}
Adriss::Adriss(string a)
{
     adriss=a;
}

void Adriss:: set_info(string& a1 )
{
     adriss=a1;
     
}
void Adriss:: print_info()const
{
     cout <<adriss<<endl;
}
//class person
person::person()
:ad()
{
     
}
person::person(string p ,string p1 ,int p2 )
:ad(p)
{

     
     name=p1;
     nat_id=p2;
}

void person::set_info( string p3 ,string p4  ,int p5  )
{
     ad.set_info(p3);
     name=p4;
     nat_id=p5;
    
}
void person::print_info()
{
          ad.print_info();
           cout<<endl;      
     cout<<name<<" "<<nat_id<<" "<<endl;
}
//class student
student::student()
:person()
{
     
}
student::student(string s1 ,string s2 ,int s3,int s4)
:person(s1,s2,s3)
{
     stu_id=s4;
}
void student:: set_info(string& s5 ,string& s6 ,int& s7,int& s8 )
{
     person::set_info(s5,s6,s7);
     stu_id=s8;
}
 void student:: print_info()
 {
      person::print_info();
      cout<<stu_id<<endl;
 }
 //main function
 void print_info_main(person *p6)
{
     p6->print_info();
}
