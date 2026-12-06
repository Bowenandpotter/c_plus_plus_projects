#include<iostream>
using namespace std;

int ways=0;
int position[9];

void trytry(int column,int**safe)
{
    if(column==9)
    {
        ways++;
        cout<<"第"<<ways<<"种方案:";
        for(int i=1;i<9;i++)cout<<'('<<i<<','<<position[i]<<')';
        cout<<endl;
    }
    else
    {
        for(int row=1;row<9;row++)
        {
            if(safe[row][column]!=0)continue;
            position[column]=row;
            for(int j=1;j<9;j++)safe[row][j]++;
            int row1=row,col1=column;
            while(row1<=8&&col1<=8)
            {
                safe[row1][col1]++;
                row1++;
                col1++;
            }
            int row2=row,col2=column;
            while(row2>0&&col2>0)
            {
                safe[row2][col2]++;
                row2--;
                col2--;
            }
            int row3=row,col3=column;
            while(row3>0&&col3<=8)
            {
                safe[row3][col3]++;
                row3--;
                col3++;
            }
            int row4=row,col4=column;
            while(row4<=8&&col4>0)
            {
                safe[row4][col4]++;
                row4++;
                col4--;
            }
            trytry(column+1,safe);
            for(int j=1;j<9;j++)safe[row][j]--;
            row1=row,col1=column;
            while(row1<=8&&col1<=8)
            {
                safe[row1][col1]--;
                row1++;
                col1++;
            }
            row2=row,col2=column;
            while(row2>0&&col2>0)
            {
                safe[row2][col2]--;
                row2--;
                col2--;
            }
            row3=row,col3=column;
            while(row3>0&&col3<=8)
            {
                safe[row3][col3]--;
                row3--;
                col3++;
            }
            row4=row,col4=column;
            while(row4<=8&&col4>0)
            {
                safe[row4][col4]--;
                row4++;
                col4--;
            }
        }
    }
}


int main()
{
    int**a=new int*[9];
    for(int i=0;i<9;i++)a[i]=new int[9];
    for(int i=0;i<9;i++)
        for(int j=0;j<9;j++)a[i][j]=0;
    trytry(1,a);
    
    for(int i=0;i<9;i++)delete[]a[i];
    delete[]a;
    return 0;
}