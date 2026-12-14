#include<iostream>
#include<conio.h>
#include<stdio.h>
using namespace std;
class DLL
{
public:
    struct node
    {
        int item;
        node *next,*prev;
    };
    node *start;
public:
    DLL(){start=NULL;}

    void insertAtlast(int data);
    void insertAtfirst(int data);
    void insertAfter(int value,int data);
    void deletelast();
    void deletefirst();
    void deleteAfter(int value);
    void viewitem();
    void searchitem(int data);
};

void DLL::searchitem(int value)
{
    int x=0;
    node *t;
    t=start;

    while(t->item!=value)
    {t=t->next;
    x=x+1;}

    if(t->item==value)
        cout<<x<<"  ";
    else
        cout<<"Invalid index";
}
void DLL::viewitem()
{
    node *t;
    t=start;
    while(t->next)
    {cout<<"    "<<t<<" "<<t->prev<<" "<<t->item<<" "<<t->next;
    t=t->next;
    }
    if(t->next==NULL)
    {
        cout<<"    "<<t<<" "<<t->prev<<" "<<t->item<<" "<<t->next;
    }
}
void DLL::deleteAfter(int value)
{
    node *t1,*t2;
    t1=start;

    while(t1->item!=value)
    {t2=t1;
     t1=t1->next;}

     t2->next=t1->next;

     delete t1;

}
void DLL::deletefirst()
{
    node *t;
    t=start;

    start=start->next;
    start->prev=NULL;

    delete t;
}
void DLL::deletelast()
{
    node *t1,*t2;
    t1=start;

    while(t1->next)
    {t2=t1;
     t1=t1->next;}

     t2->next=NULL;

     delete t1;
}
void DLL::insertAfter(int value,int data)
{
    node *n=new node;
    node *t;
    n->item=data;

    t=start;

    while(t->item!=value)
    {t=t->next;}

   n->next=t->next;
   n->prev=t;
   t->next->prev=n;
   t->next=n;


   /* n->next=t->next;
    n->prev=t;
    t->next->prev=n;

    t->next=n;

    t=t->next;
    t->prev=n;*/
}
void DLL::insertAtfirst(int data)
{
    node *n=new node;
    node *t;
    n->item=data;
    if(start==NULL)
        {start=n;
    cout<<"AMAN";
        n->next=NULL;
        n->prev=NULL;
        }
    else
        {t=start;
        n->next=t;
        n->prev=NULL;

        t->prev=n;
        start=n;
        }
}
void DLL::insertAtlast(int data)
{   node *n=new node;
    node *t;
    n->item=data;
    n->next=NULL;
if(start==NULL)
    {start=n;
     n->prev=NULL;
    }
 else
    {t=start;
    while(t->next)
    {t=t->next;}

    t->next=n;
    n->prev=t;
    n->next=NULL;
    }
}
int main()
{
DLL S1;
S1.insertAtlast(10);
S1.viewitem();
cout<<"\n";

S1.insertAtlast(20);
S1.viewitem();
cout<<endl;

S1.insertAtfirst(5);
S1.viewitem();
cout<<endl;

S1.insertAtfirst(7);
S1.viewitem();
cout<<endl;

S1.insertAfter(5,8);
S1.viewitem();
cout<<endl;

S1.deletelast();
S1.viewitem();
cout<<endl;

S1.deletefirst();
S1.viewitem();
cout<<endl;

S1.deleteAfter(10);
S1.viewitem();
cout<<endl;

S1.searchitem(8);
}
