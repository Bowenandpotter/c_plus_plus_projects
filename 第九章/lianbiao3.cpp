#include <iostream>
using namespace std;

int length=0;//length表示链表包含的元素个数

struct node
{
    int data;
    node*next;
};

node*create(int n)
{
    length=n;
    node*head=nullptr;
    node*tail=nullptr;
    for(int i=0;i<n;i++)
    {
        node*p=new node;
        cin>>p->data;
        p->next=nullptr;
        if(head==nullptr&&tail==nullptr)
        {
            head=p;
            tail=p;
        }
        else
        {
            tail->next=p;
            tail=p;
        }
    }
    return head;
}

void print(node*head)
{
    node*key=head;
    while(key!=nullptr)
    {
        cout<<key->data<<' ';
        key=key->next;
    }
    cout<<endl;
}

void destroy(node*head)
{
    node*key=head;
    while(key!=nullptr)
    {
        node*new_key=key;
        key=key->next;
        delete new_key;
    }
}

void ADD(node*&head)
{
    length++;
    int x;
    cin>>x;
    node*new_node=new node;
    new_node->data=x;
    new_node->next=nullptr;
    if(head==nullptr)
    {
        head=new_node;
        return;
    }
    node*p=head;
    while(p->next!=nullptr)
    {
        p=p->next;
    }
    p->next=new_node;
}

void INSERT(node*&head)
{
    int k,x;
    cin>>k>>x;
    if(k>=length||k<0)return;
    length++;
    node*new_node=new node;
    new_node->data=x;
    if(k==0)
    {
        new_node->next=head;
        head=new_node;
    }
    else
    {
        node*key=head;
        for(int i=0;i<k-1;i++)key=key->next;
        new_node->next=key->next;
        key->next=new_node;
    }
}

void DELETE(node*&head)
{
    int k;
    cin>>k;
    if(k>=length||k<0)return;
    length--;
    if(k==0)
    {
        node*tem=head;
        head=head->next;
        delete tem;
    }
    else
    {
        node*key=head;
        for(int i=0;i<k-1;i++)key=key->next;
        node*tem=key->next;
        key->next=key->next->next;
        delete tem;
    }
}

void SWITCH(node*&head)
{
    if(length==0||length==1)return;
    else
    {
        node*tail;
        int is_tail=1;
        while(1)
        {
            /* code */
            node*key=head;
            while(key->next->next!=nullptr)key=key->next;
            node*tem=key->next;
            if(is_tail)
            {
                tail=tem;
                is_tail--;
            }
            tem->next=key;
            key->next=nullptr;
            if(key==head)break;
        }
        head=tail;
    }
}

node* SWITCH2(node*&head)
{
    node*pre=nullptr;
    node*cur=head;
    node*next=nullptr;
    while (cur!=nullptr)
    {
        /* code */
        next=cur->next;
        cur->next=pre;
        pre=cur;
        cur=next;
    }
    return pre;
}

int main()
{
    int n,m;
    cin>>n;
    node*head=create(n);
    cin>>m;
    for(int i=0;i<m;i++)
    {
        string command;
        cin>>command;
        if(command=="ADD")ADD(head);
        else if(command=="INSERT")INSERT(head);
        else if(command=="DELETE")DELETE(head);
        else if(command=="SWITCH")
        {
            head=SWITCH2(head);
        }
    }
    print(head);
    destroy(head);
    return 0;
}