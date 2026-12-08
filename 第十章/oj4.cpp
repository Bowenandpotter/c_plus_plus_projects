#include<iostream>
using namespace std;

struct dxy
{
    /* data */
    int dx;
    int dy;
};

struct position
{
    /* data */
    int x;
    int y;
};

dxy caozuo[4]={{1,2},{2,1},{1,-2},{2,-1}};
position block[300];
int ways=0;

bool blocked(position current_position,position new_position,int k,int i)
{
    for(int j=0;j<k;j++)
    {
        if(new_position.x==block[j].x&&new_position.y==block[j].y)return true;
        if(i==0&&block[j].x==current_position.x&&block[j].y==current_position.y+1)return true;
        if((i==1||i==3)&&block[j].x==current_position.x+1&&block[j].y==current_position.y)return true;
        if(i==2&&block[j].x==current_position.x&&block[j].y==current_position.y-1)return true;
    }
    return false;
}

void jump(position current_position,position end,int k)
{
    if(current_position.x==end.x&&current_position.y==end.y)
    {
        ways++;
        return;
    }
    for(int i=0;i<4;i++)
    {
        position new_position=current_position;
        new_position.x=current_position.x+caozuo[i].dx;
        new_position.y=current_position.y+caozuo[i].dy;
        if(new_position.x>end.x||new_position.y>end.y||new_position.y<0)continue;
        if(blocked(current_position,new_position,k,i))continue;
        jump(new_position,end,k);
    }
}

int main()
{
    int n,m,k;
    cin>>n>>m>>k;

    for(int i=0;i<k;i++)
    {
        cin>>block[i].x>>block[i].y;
    }
    position current_position={0,0};
    position end={n,m};
    jump(current_position,end,k);
    cout<<ways;
    return 0;
}