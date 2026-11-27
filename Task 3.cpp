#include <iostream>
#include<fstream>
using namespace std;

int main()
{
    ofstream x("welcome.txt");
    x<<"Hello Everybody";
    cout<<x.tellp();
    x.seekp(11);
    x<<"one";
    x.seekp(14);
    x<<" ";
    x.close();

}
