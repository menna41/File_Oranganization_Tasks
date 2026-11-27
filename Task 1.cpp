#include <iostream>
#include<fstream>
using namespace std;

int main()
{
   string fullname;
   int id;
   float grade;

   ofstream x("student.txt");

   cout<<"Enter you name:";
   getline(cin,fullname);
   cout<<"Enter you id:";
   cin>>id;
   cout<<"Enter you grade:";
   cin>>grade;

   x<<"full name: "<<fullname<<endl<<"id = "<<id<<endl<<"grade = "<<grade;
   x.close();

}
