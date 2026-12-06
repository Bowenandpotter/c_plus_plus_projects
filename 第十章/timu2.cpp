#include<iostream>
#include<string>
#include<vector>
using namespace std;

struct student
{
    /* data */
    string name;
    int month;
    int date;
};

struct birthday//记录相同的生日
{
    /* data */
    int month1;
    int date1;
    string name1;
    string name2;
};


int main()
{
    int n;
    cin>>n;
    student*class1=new student[n];
    for(int i=0;i<n;i++)
    {
        cin>>class1[i].name>>class1[i].month>>class1[i].date;
    }
    vector<birthday>same_birthday;

    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(class1[i].month==class1[j].month&&class1[i].date==class1[j].date)
            {
                birthday new_same;
                new_same.month1=class1[i].month;
                new_same.date1=class1[i].date;
                new_same.name1=class1[i].name;
                new_same.name2=class1[j].name;
                same_birthday.push_back(new_same);
            }
        }
    }


    int pairs=(int)same_birthday.size();
    for(int i=0;i<pairs-1;i++)
    {
        for(int j=i;j<pairs-1;j++)
        {
            if(same_birthday[j].month1>same_birthday[j+1].month1)
            {
                birthday tem;
                tem=same_birthday[j];
                same_birthday[j]=same_birthday[j+1];
                same_birthday[j+1]=tem;
            }
            else if(same_birthday[j].month1==same_birthday[j+1].month1&&same_birthday[j].date1>same_birthday[j+1].date1)
            {
                birthday tem;
                tem=same_birthday[j];
                same_birthday[j]=same_birthday[j+1];
                same_birthday[j+1]=tem;
            }
        }
    }

    for(int i=0;i<(int)same_birthday.size();i++)
    {
        cout<<same_birthday[i].month1<<' '<<same_birthday[i].date1<<' '<<
        same_birthday[i].name1<<' '<<same_birthday[i].name2<<endl;
    }

    delete[]class1;
    return 0;
}