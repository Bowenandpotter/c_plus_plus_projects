#include<iostream>
#include<fstream>
#include<string>
using namespace std;

int n;//n表示总共的配置项数目
int len;//len表示指令数目
int status=1;//status表示现在在第几级目录，1表示顶级，2表示二级，3表示正在运行什么东西
int erjimulu[100]={0};//表示第i个顶级菜单下面有erjimulu[i]个功能
int dingji=0;//dingji表示顶级菜单有几个应用,从1开始填充

string a[105];//a[i]记录#或##，表示一级或者二级目录
string b[105];//b[i]记录名字
string command;
string apps[105][105];//用apps[i][j]代表在第i个大目录下面的第j个app，并将i=0设置为本来的
// # LOL
// ## Play
// ## Uninstall
// # PUBG
// ## Play
// ## Help
// ## Uninstall
// apps[1][0]=LOL,apps[1][1]=Play...
// apps[2][0]=PUBG,apps[2][1]=Play...

ofstream fout("output.txt");

void print1()
{
        for(int j=1;j<=dingji;j++)
        {
            fout<<"["<<j<<"] "<<apps[j][0]<<endl;
        }
        fout<<endl;
}

void print2(int num)
{
    for(int i=1;i<=erjimulu[num];i++)
    {
        fout<<"["<<i<<"] "<<apps[num][i]<<endl;
    }
    fout<<"[#] BACK"<<endl;
    fout<<endl;
}

int main()
{
    ifstream fin("config.txt");
    if(!fin)
    {
        cout<<"ERROR";
        return 1;
    }
    fin>>n;
    for(int i=0;i<n;i++)fin>>a[i]>>b[i];
    fin>>command;
    len=(int)command.length();

    int xuhao=0;//xuhao表示填充到顶级菜单的第xuhao个位置,0放置顶级目录,后面防止二级目录
    for(int i=0;i<n;i++)
    {
        if(a[i]=="#")
        {
            xuhao=0;
            dingji++;
            apps[dingji][0]=b[i];
            apps[dingji][1]="!";//初始化为!,方便于判断有没有二级目录
        }
        if(a[i]=="##")
        {
            xuhao++;
            apps[dingji][xuhao]=b[i];
            erjimulu[dingji]++;
        }
    }
    // cout<<apps[1][0]<<apps[1][1]<<endl;
    // cout<<apps[2][0]<<apps[2][1]<<endl;
    // cout<<apps[4][0];测试是否正常录入
    // cout<<erjimulu[4]<<erjimulu[1]<<erjimulu[2]<<erjimulu[3];
    print1();
    int number=0;//number用于记录停留在了第几个二级目录
    for(int i=0;i<len;i++)
    {
        if(status==1)
        {
            if(command[i]>='0'&&command[i]<='9')
            {
                int num=-1;
                num=command[i]-'0';
                if(num>dingji||num==0)
                {
                    fout<<"Invalid input!"<<endl;
                    print1();
                    continue;
                }
                else if(erjimulu[num]==0)
                {
                    fout<<"Running <"<<apps[num][0]<<">"<<endl;
                    print1();
                    continue;
                }
                else
                {
                    number=num;
                    print2(num);
                    status=2;
                    continue;
                }
            }
            else
            {
                fout<<"Invalid input!"<<endl;
                print1();
                continue;
            }
        }
        if(status==2)
        {
            if(command[i]=='#')
            {
                status=1;
                print1();
            }
            else if(command[i]>='0'&&command[i]<='9')
            {
                int num=-1;
                num=command[i]-'0';
                if(num>erjimulu[number]||num==0)
                {
                    fout<<"Invalid input!"<<endl;
                    print2(number);
                }
                else
                {
                    fout<<"Running <"<<apps[number][0]<<'/'<<apps[number][num]<<">"<<endl;
                    print2(number);
                    status=2;
                }
            }
            else
            {
                fout<<"Invalid input!"<<endl;
                print2(number);
            }
        }
    }
    fin.close();
    fout.close();
    return 0;
}