#include <iostream>
#include <vector>
using namespace std;

struct tank
{
    string name;
    int power,defence;
};

void ADD(vector<tank>&all_tanks)
{
    tank new_tank;
    cin>>new_tank.name>>new_tank.power>>new_tank.defence;
    all_tanks.push_back(new_tank);
}

void SELECT(vector<tank>&all_tanks)
{
    string tank_go_first;
    cin>>tank_go_first;
    int code=0;
    for(int i=0;i<(int)all_tanks.size();i++)
    {
        if(all_tanks[i].name==tank_go_first)
        {
            code=i;
            break;
        }
    }
    tank tem=all_tanks[code];
    for(int i=code;i>0;i--)
    {
        all_tanks[i]=all_tanks[i-1];
    }
    all_tanks[0]=tem;
}

void LEAVE(vector<tank>&all_tanks)
{
    string tank_to_leave;
    cin>>tank_to_leave;
    int code=0;
    for(int i=0;i<(int)all_tanks.size();i++)
    {
        if(all_tanks[i].name==tank_to_leave)
        {
            code=i;
            break;
        }
    }
    all_tanks.erase(all_tanks.begin()+code);
}

void PROMOTE(vector<tank>&all_tanks)
{
    string tank_to_promote;
    cin>>tank_to_promote;
    int power_up,defence_up,code=0;
    cin>>power_up>>defence_up;
    for(int i=0;i<(int)all_tanks.size();i++)
    {
        if(all_tanks[i].name==tank_to_promote)
        {
            code=i;
            break;
        }
    }
    all_tanks[code].power=power_up;
    all_tanks[code].defence=defence_up;
}

void ORDER(vector<tank>&all_tanks)
{
    int num=(int)all_tanks.size();
    for(int i=0;i<num-1;i++)
    {
        for(int j=0;j<num-i-1;j++)
        {
            if(all_tanks[j].power>all_tanks[j+1].power)
            {
                tank tem;
                tem=all_tanks[j];
                all_tanks[j]=all_tanks[j+1];
                all_tanks[j+1]=tem;
            }
            else if(all_tanks[j].power==all_tanks[j+1].power)
            {
                if(all_tanks[j].defence>all_tanks[j+1].defence)
                {
                    tank tem;
                    tem=all_tanks[j];
                    all_tanks[j]=all_tanks[j+1];
                    all_tanks[j+1]=tem;
                }
                else if(all_tanks[j].defence==all_tanks[j+1].defence)
                {
                    if(all_tanks[j].name>all_tanks[j+1].name)
                    {
                        tank tem;
                        tem=all_tanks[j];
                        all_tanks[j]=all_tanks[j+1];
                        all_tanks[j+1]=tem;
                    }
                }
            }
        }
    }
}

using func=void (*)(vector<tank>&);

func make(string command)
{
    if(command=="ADD")return ADD;
    else if(command=="SELECT")return SELECT;
    else if(command=="LEAVE")return LEAVE;
    else if(command=="PROMOTE")return PROMOTE;
    else if(command=="ORDER")return ORDER;
}

void output(vector<tank>&all_tanks)
{
    for(int i=0;i<(int)all_tanks.size();i++)
    {
        cout<<all_tanks[i].name<<' '<<all_tanks[i].power<<' '<<all_tanks[i].defence<<endl;
    }
}

int main()
{
    int n;
    cin>>n;
    vector<tank>all_tanks;
    func real_command;
    for(int i=0;i<n;i++)
    {
        string command;
        cin>>command;
        real_command=make(command);
        real_command(all_tanks);
    }
    output(all_tanks);
    return 0;
}