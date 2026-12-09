// 统计文件中所有单词的出现次数，并将其按次数从大到小的顺序输出。出现次数相同的单词，按字典序从小到大排列。
// 单词定义为仅含英文字母的非空字符串（其子串不会被重复计算）。注意，任何非英文字符都会导致单词被分隔，包括标点符号、空格、换行符等。
// 不区分大小写，输出时以小写形式输出。
#include<iostream>
#include<fstream>
#include<string>
#include<vector>
using namespace std;

struct statistics
{
    /* data */
    string word;
    int times;
};

bool appeared(vector<statistics>&chart,string tem)
{
    for(int i=0;i<(int)chart.size();i++)
    {
        if(tem==chart[i].word)
        {
            chart[i].times++;
            return true;
        }
    }
    return false;
}

int main()
{
    ifstream fin("input.txt");
    if(!fin)
    {
        cout<<"ERROR";
        return 1;
    }
    vector<string>words;
    string tem;
    char ch;
    while(fin.get(ch))
    {
        if((ch>='A'&&ch<='Z')||(ch>='a'&&ch<='z'))
        {
            if(ch>='A'&&ch<='Z')ch=char(ch+'a'-'A');
            tem.push_back(ch);
        }
        else
        {
            if(!tem.empty())
            {
                words.push_back(tem);
                tem.clear();
            }
        }
    }
    if(!tem.empty())words.push_back(tem);

    // while(fin>>tem)
    // {
    //     if(tem[0]>='A'&&tem[0]<='Z')tem[0]=char(tem[0]-'A'+'a');
    //     int length=(int)tem.size();
    //     if(tem[length-1]>'z'||tem[length-1]<'a')tem.pop_back();
    //     words.push_back(tem);
    // }
    fin.close();
    int all_words=(int)words.size();
    vector<statistics>chart;
    for(int i=0;i<all_words;i++)
    {
        if(!appeared(chart,words[i]))
        {
            statistics new_word;
            new_word.times=1;
            new_word.word=words[i];
            chart.push_back(new_word);
        }
    }
    int number=(int)chart.size();
    for(int i=0;i<number-1;i++)
    {
        for(int j=0;j<number-i-1;j++)
        {
            if(chart[j].times<chart[j+1].times)
            {
                statistics tem=chart[j];
                chart[j]=chart[j+1];
                chart[j+1]=tem;
            }
            else if(chart[j].times==chart[j+1].times&&chart[j].word>chart[j+1].word)
            {
                statistics tem=chart[j];
                chart[j]=chart[j+1];
                chart[j+1]=tem;
            }
        }
    }
    ofstream fout("output.txt");
    for(int i=0;i<number;i++)
    {
        fout<<chart[i].word<<' '<<chart[i].times<<endl;
    }
    fout.close();
    return 0;
}