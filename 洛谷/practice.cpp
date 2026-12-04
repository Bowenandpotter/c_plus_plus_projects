#include<iostream>
#include<vector>
#include<algorithm>
#include<fstream>
#include<iomanip>
using namespace std;

int main()
{
    ifstream fin("input.csv");
    vector<string>scores;
    string tem;

    if(!fin)
    {
        cout<<"打不开"<<endl;
        return 1;
    }

    while (fin>>tem)
    {
        /* code */
        scores.push_back(tem);
    }

    //row表示行数，也就是学生的个数，column表示列数，也就是总科目数
    int row,column;
    row=(int)scores.size();

    //(int)scores[0].size()即第一行的总字符数，现在要计算逗号数目
    int comma=0;
    for(int i=0;i<(int)scores[0].size();i++)
    {
        if(scores[0][i]==',')
        {comma++;}
    }
    column=comma+1;//列数等于逗号数加一

    //创建一个row行，column列的二维数组存放分数
    int**chart=new int*[row];
    for(int i=0;i<row;i++)
    {
        chart[i]=new int[column];
    }

    //读取
    fin.clear();
    fin.seekg(0,ios::beg);
    for(int i=0;i<row;i++)
    {
        for(int j=0;j<column-1;j++)
        {
            char comma111;
            fin>>chart[i][j]>>comma111;
        }
        fin>>chart[i][column-1];
    }

    fin.close();

    ofstream fout("output.csv");
    if(!fout)
    {
        cout<<"打不开"<<endl;
        return 1;
    }

    for(int i=0;i<column;i++)
    {
        //新建一个subject存放这个学科的成绩
        int*subject=new int[row];
        float average;
        int sum=0;
        for(int j=0;j<row;j++)
        {
            sum=sum+chart[j][i];
            subject[j]=chart[j][i];
        }
        average=(float)sum/row;
        fout<<fixed<<setprecision(2)<<average<<',';

        sort(subject,subject+row);
        float zhongweishu;
        if(row%2==0)zhongweishu=(subject[row/2-1]+subject[row/2])/2.0;
        else zhongweishu=subject[row/2];
        fout<<fixed<<setprecision(2)<<zhongweishu<<','<<(double)subject[row-1]<<','<<(double)subject[0]<<',';

        double fangcha;
        double pingfanghe=0;
        for(int j=0;j<row;j++)
        {
            pingfanghe=pingfanghe+(subject[j]-average)*(subject[j]-average);
        }
        fangcha=pingfanghe/row;
        fout<<fixed<<setprecision(2)<<fangcha;

        fout<<endl;
        delete[]subject;
    }
    fout.close();
    // //展示一下对不对
    // for(int i=0;i<row;i++)
    // {
    //     for(int j=0;j<column;j++)
    //     {
    //         cout<<chart[i][j]<<' ';
    //     }
    //     cout<<endl;
    // }

    //delete
    for(int i=0;i<row;i++)
    {
        delete[]chart[i];
    }
    delete[]chart;
    return 0;
}