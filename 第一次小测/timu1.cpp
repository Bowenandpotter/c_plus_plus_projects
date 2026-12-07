#include<iostream>
#include<fstream>
#include<string>
using namespace std;

int main()
{
    ifstream fin("input.txt");
    if(!fin)
    {
        cout<<"ERROR";
        return 1;
    }

    string a,b;
    getline(fin,a);
    getline(fin,b);
    fin.close();

    ofstream fout("output.txt");
    if(!fout)
    {
        cout<<"ERROR";
        return 1;
    }

    if(a.find(b)==string::npos)fout<<-1;
    else fout<<a.find(b);

    fout.close();
    return 0;
}