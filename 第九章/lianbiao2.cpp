#include <iostream>
using namespace std;

struct node
{
    int data;
    node*next;
};

node* create(int n)
{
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

void print(node* head)
{
    node*key=head;
    while(key!=nullptr)
    {
        cout<<key->data<<" ";
        key=key->next;
    }
    cout<<endl;
}

void destroy(node* head)
{
    node*key=head;
    while(key!=nullptr)
    {
        node*key_1=key;
        key=key->next;
        delete key_1;
    }
}

int main()
{
    int n;
    cin>>n;
    node*head=create(n);
    print(head);
    destroy(head);
    return 0;
}