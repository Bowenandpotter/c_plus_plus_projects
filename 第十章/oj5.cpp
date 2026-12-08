#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;

int num=0;

struct node
{
    /* data */
    int delay;
    string name;
    node*last;
    node*next;
};

node*head=nullptr;
int total_delay=0;

void find_name()
{
    string name_to_find;
    cin>>name_to_find;
    if(num==0)
    {
        cout<<-1;
        return;
    }
    if(head->name==name_to_find)
    {
        cout<<0;
        return;
    }
    node*key=head;
    bool found=false;
    for(int i=0;i<num;i++)
    {
        if(key->name==name_to_find)
        {
            found=true;
            break;
        }
        key=key->next;
    }
    if(!found)
    {
        cout<<-1;
        return;
    }
    else
    {
        key=head;
        for(int i=0;i<num;i++)
        {
            if(key->name==name_to_find)
            {
                cout<<total_delay;
                break;
            }
            cout<<key->name<<endl;
            total_delay=total_delay+key->delay;
            key=key->next;
        }
    }
}

void append()
{
    node*new_node=new node;
    cin>>new_node->delay>>new_node->name;
    if(num==0)
    {
        head=new_node;
        new_node->next=new_node;
        new_node->last=new_node;
        num++;
    }
    else
    {
        node*key=head->last;
        key->next=new_node;
        new_node->last=key;
        new_node->next=head;
        head->last=new_node;
        num++;
    }
}

void eliminate()
{
    int m,n;
    cin>>m>>n;
    if(num==0)return;
    if(n==0)return;
    node*key=head;
    for(int i=0;i<n;i++)
    {
        for(int j=1;j<m;j++)
        {
            key=key->next;
        }
        if(key==head)head=key->next;
        key->next->last=key->last;
        key->last->next=key->next;
        node*next=key->next;
        delete key;
        key=next;
        num--;
    }
}

void move()
{
    int fangxiang,r;
    cin>>fangxiang>>r;
    if(num==0)return;
    r=r%num;
    if(fangxiang==0)
    {
        node*key=head;
        for(int i=0;i<r;i++)key=key->next;
        head=key;
    }
    if(fangxiang==1)
    {
        node*key=head;
        for(int i=0;i<r;i++)key=key->last;
        head=key;
    }
}

// void sort()
// {
//     if(num==0||num==1||num==2)return;
//     node*key=head;
//     for(int i=0;i<num-1;i++)
//     {
//         for(int j=0;j<num-i-1;j++)
//         {
//             if(key->delay>key->next->delay)
//             {
//                 key->next->last=key->last;
//                 key->last->next=key->next;
//                 key->last=key->next;
//                 key->next=key->next->next;
//             }
//             else if(key->delay==key->next->delay&&key->name>key->next->name)
//             {
//                 key->next->last=key->last;
//                 key->last->next=key->next;
//                 key->last=key->next;
//                 key->next=key->next->next;
//             }
//             key=key->next;
//         }
//     }
// }

void sort()
{
    if(num==0||num==1)return;
    vector<node*>v;
    node*key=head;
    for(int i=0;i<num;i++)
    {
        v.push_back(key);
        key=key->next;
    }
    for(int i=0;i<num-1;i++)
    {
        for(int j=0;j<num-i-1;j++)
        {
            if(v[j]->delay>v[j+1]->delay)
            {
                node*tem;
                tem=v[j];
                v[j]=v[j+1];
                v[j+1]=tem;
            }
            else if(v[j]->delay==v[j+1]->delay&&v[j]->name>v[j+1]->name)
            {
                node*tem;
                tem=v[j];
                v[j]=v[j+1];
                v[j+1]=tem;
            }
        }
    }
    for(int i=0;i<num;i++)
    {
        v[i]->next=v[(i+1)%num];
        v[i]->last=v[(i+num-1)%num];
    }
}

void delete1()//用于指令Delete
{
    string name;
    cin>>name;
    if(num==0)return;
    if(head->name==name)
    {
        if(num==1)
        {
            delete head;
            head=nullptr;
            num--;
            return;
        }
        else
        {
            head->next->last=head->last;
            head->last->next=head->next;
            node*tem=head;
            head=head->next;
            delete tem;
            num--;
            return;
        }
    }
    node*key=head;
    for(int i=0;i<num;i++)
    {
        if(key->name==name)
        {
            key->next->last=key->last;
            key->last->next=key->next;
            delete key;
            num--;
            return;
        }
        key=key->next;
    }
}

void delete2()//用于清除动态node占据的空间
{
    node*key=head;
    for(int i=0;i<num;i++)
    {
        node*next=key->next;
        delete key;
        key=next;
    }
    head=nullptr;
    num=0;
}

int main()
{
    int t;
    cin>>t;
    string command;
    for(int i=0;i<t;i++)
    {
        cin>>command;
        if(command=="Append")append();
        if(command=="Eliminate")eliminate();
        if(command=="Move")move();
        if(command=="Sort")sort();
        if(command=="Delete")delete1();
    }
    find_name();
    delete2();
    return 0;
}
