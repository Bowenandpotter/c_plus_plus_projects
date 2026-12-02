#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

int main()
{
    ifstream fin("input.txt");

    string fin_name;
    int fin_score;
    vector<string>name;
    vector<int>score;

    //录入
    while(fin>>fin_name>>fin_score)
    {
        name.push_back(fin_name);
        score.push_back(fin_score);
    }
    fin.close();

    //用statistics[i]表示第i个分数段，第零个是[0,10)，这里只处理0-90
    int statistics[10]={0};
    for(int i=0;i<=8;i++)
    {
        for(int j=0;j<score.size();j++)
        {
            if(score[j]>=i*10&&score[j]<(i+1)*10)
            {
                statistics[i]++;
            }
        }
    }

    //特殊处理[90,100]的区间
    for(int j=0;j<score.size();j++)
    {
        if(score[j]>=90&&score[j]<=100)
        {
            statistics[9]++;
        }
    }

    //输出
    ofstream fout("output.txt");
    for(int i=0;i<10;i++)
    {
        //如果大于等于10，输出10个@
        if(statistics[i]>=10)
        {
            for(int j=0;j<10;j++){fout<<'@';}
            fout<<endl;
        }
        else
        {
            for(int j=0;j<statistics[i];j++){fout<<'@';}
            for(int p=0;p<10-statistics[i];p++){fout<<'.';}
            fout<<endl;
        }
    }
    fout.close();

    return 0;
}