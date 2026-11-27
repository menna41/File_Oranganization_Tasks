#include <iostream>
#include<vector>
#include<fstream>
#include<string>
using namespace std;
struct person{
    string name;
    int age;


};
int main()
{
    int n;
    person p;
    cout<<"Enter number of persons:";
    cin>>n;
    cin.ignore();

    ofstream out("persons.txt");
    for(int i=0;i<n;i++){
        cout<<"Enter name:";
        getline(cin,p.name);

        cout<<"Enter age:";
        cin>>p.age;
        cin.ignore();

        out<<p.name<<endl;
        out<<p.age<<endl;
    }
    out.close();

    vector <person> persons;
    ifstream in("persons.txt");
    while(getline(in,p.name)){
        in>>p.age;
        in.ignore();
        persons.push_back(p);
    }
    in.close();
    int youngest = persons[0].age;
    int oldest = persons[0].age;

    for(int i=0; i<persons.size();i++){
        if(persons[i].age<youngest)
            youngest=persons[i].age;

        if(persons[i].age>oldest)
            oldest=persons[i].age;
    }
    ofstream result("result.txt");
    result<<"youngest person(s):"<<endl;

    for(int i=0; i<persons.size();i++){
        if(persons[i].age == youngest)

    result<<persons[i].name<<"-"<<persons[i].age<<endl;
    }result<<"oldest person(s):"<<endl;
    for(int i=0 ;i<persons.size();i++){
        if(persons[i].age == oldest)

    result<<persons[i].name<<"-"<<persons[i].age<<endl;
   } result.close();



}
