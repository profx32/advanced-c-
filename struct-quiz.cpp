#include <iostream>
using namespace std;
struct Name_tayp
{
    string frist_name;
    string med_name;
      string fainal_name;

     
};
struct student
{
     Name_tayp name;
      int id;
      
};
int main()
{
     student s1;
     s1.name. frist_name="Hashim";
     s1.name.med_name="Tareq";
     s1.name.fainal_name="Hatamleh";
     cout<<"This student name\n";
     cout<<s1.name. frist_name<<"\t"<<s1.name.med_name<<"\t"<<s1.name.fainal_name;

    return 0;
}