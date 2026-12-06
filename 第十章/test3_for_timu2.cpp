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
    bool find_same;
    //find_same用于记录有没有找到一样的
    //如果找到了就不用重新从他开始找一遍
};

struct same_birth
{
    /* data */
    int month;
    int date;
};


int main()
{
    int n;
    cin>>n;//n个学生，从0到n-1
    student*class1=new student[n];
    for(int i=0;i<n;i++)
    {
        cin>>class1[i].name>>class1[i].month>>class1[i].date;
        class1[i].find_same=false;
    }
    
    vector<vector<string>>same_name;
    //用二维vector记录，如果相同先存入月，日
    //再查找姓名并填入
    vector<same_birth>s;

    for(int i=0;i<n;i++)
    {
        //从i的下一个查找到末尾
        for(int j=i+1;j<n;j++)
        {
            //如果找到了就跳过这个人
            if(class1[i].find_same)continue;
            if(class1[i].month==class1[j].month&&class1[i].date==class1[j].date)
            {
                vector<string>new_same;
                same_birth new_birth;
                new_birth.month=class1[i].month;
                new_birth.date=class1[i].date;
                s.push_back(new_birth);
                for(int p=0;p<n;p++)
                {
                    if(class1[i].month==class1[p].month&&class1[i].date==class1[p].date)
                    {
                        new_same.push_back(class1[p].name);
                        class1[p].find_same=true;
                    }
                }
                same_name.push_back(new_same);
            }
        }
    }

    //此时samename和s中向量个数相同，等于相同生日的不同天数的个数
    int number=(int)same_name.size();
    for(int i=0;i<number-1;i++)
    {
        for(int j=0;j<number-i-1;j++)
        {
            if(s[j].month>s[j+1].month)
            {
                same_birth tem;
                tem=s[j];
                s[j]=s[j+1];
                s[j+1]=tem;
                vector<string>tem2;
                tem2=same_name[j];
                same_name[j]=same_name[j+1];
                same_name[j+1]=tem2;
            }
            else if(s[j].month==s[j+1].month&&s[j].date>s[j+1].date)
            {
                same_birth tem;
                tem=s[j];
                s[j]=s[j+1];
                s[j+1]=tem;
                vector<string>tem2;
                tem2=same_name[j];
                same_name[j]=same_name[j+1];
                same_name[j+1]=tem2;
            }
        }
    }

    for(int i=0;i<number;i++)
    {
        cout<<s[i].month<<' '<<s[i].date<<' ';
        for(int j=0;j<(int)same_name[i].size();j++)
        {
            cout<<same_name[i][j];
            if(j!=(int)same_name[i].size()-1)cout<<' ';
        }
        cout<<endl;
    }

    delete[]class1;
    return 0;
}