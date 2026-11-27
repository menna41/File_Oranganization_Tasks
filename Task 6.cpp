#include <iostream>
#include<string>
#include<fstream>
#include<cstdio>

using namespace std;

int main()
{
   ofstream out("grades.txt");
   if(!out){
    cout<<"Error creating file\n";
    return 1;
   }
   int a;
   for(int i=0;i<5;i++){
    cin>>a;
    out<<a<<"\n";
   }
   out.close();
   ifstream in("grades.txt");
   if(!in){
    cout<<"Error reading file\n";
    return 1;
   }
   while(in>>a)
    cout<<a<<" ";
   cout<<"\n";
   in.close();
   int del;
   cout<<"Grade to delete:";
   cin>>del;

   ifstream res("grades.txt");
   ofstream temp("temp.txt");
   if(!res || !temp){
    cout<<"Error opening files\n";
    return 1;
   }
   while(res >> a){
    if(a!=del){
   temp<<a<<"\n";
    }
   }
   res.close();
   temp.close();

   remove("grades.txt");
   if(rename("temp.txt","grades.txt")== 0)
    cout<<"Updated successfully\n";
   else
    cout<<"Error replacing file\n";
   return 0;



}
