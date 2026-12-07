#include<iostream>
#include<fstream>
#include<string>
using namespace std;

int main()
{
    // ifstream fin("input.txt");
    // if(!fin)
    // {
    //     cout<<"ERROR";
    //     return 1;
    // }

    string a="hi",b="h";
    // getline(fin,a);
    // getline(fin,b);
    if(a.find(b)==string::npos)cout<<-1;
    else cout<<a.find(b);

    // fin.close();
    return 0;
}