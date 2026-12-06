#include<iostream>
using namespace std;

struct position
{
    /* data */
    int x,y;
};
position ways[4]={{1,2},{2,1},{1,-2},{2,-1}};
position possible[100];
position start_pos={0,0};
int fangan=0;

void jump(position cur,int steps)
{
    if(cur.x==8&&cur.y==4)
    {
        fangan++;
        cout<<"方案"<<fangan<<':';
        for(int i=0;i<steps;i++)
        {
            cout<<'('<<possible[i].x<<','<<possible[i].y<<')'<<' ';
        }
        cout<<endl;
        return;
    }
    else
    {
        for(int i=0;i<4;i++)
        {
            position next_pos={cur.x+ways[i].x,cur.y+ways[i].y};
            if(next_pos.x<0||next_pos.y<0||next_pos.x>8||next_pos.y>4)continue;
            possible[steps]=next_pos;
            jump(next_pos,steps+1);
        }
    }
}

int main()
{
    jump(start_pos,0);
    cout<<"一共"<<fangan<<"种方案"<<endl;
    return 0;
}