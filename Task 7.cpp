#include <iostream>
#include<fstream>
#include<vector>
#include<string>
#include<algorithm>
using namespace std;

int main()
{
    ofstream out("students.txt");
    if(!out){
        cout<<"Error creating file\n";
        return 1;
    }
    out<<"Hadeer Mahmoud"<<endl;
    out<<"Youssef Ali"<<endl;
    out<<"Ahmed Mostafa"<<endl;
    out<<"Esraa Ebrahim"<<endl;
    out.close();
    ifstream in("students.txt");
    if(!in){
        cout<<"Error opening file\n";
        return 1;
        vector<string>names;
        string line;
        while(getline(in,line)){
            if(!line.empty())names.push_back(line);
        }
        in.close();
        sort(names.begin(),names.end());
        cout<<"Sorted names(ascending):\n";
        for(const string& n:names){
            cout<<n<<"\n";
        }
    }
}
