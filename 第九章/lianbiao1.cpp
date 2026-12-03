#include <iostream>
using namespace std;

struct student
{
    string name;
    int score;
    student*next;
};

void create(int n)
{

}

void ADD()
{}

void DELETE()
{}

void print()
{}

int main()
{
    int n;
    cin>>n;
    create(n);
    string command;
    cin>>command;
    if(command=="ADD")ADD();
    else if(command=="DELETE")DELETE();
    print();
    return 0;
}