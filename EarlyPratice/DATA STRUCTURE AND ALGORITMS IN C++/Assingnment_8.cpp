#include<iostream>
#include<conio.h>
#include<stdio.h>
using namespace std;
class stack
{
private:
    struct node
    {int item;
     node *next;
    };
     node *start;
public:

    stack() {start=NULL;}

void push()
    {int data;
    cout<<"Enter number";
     cin>>data;

     node *n=new node;
     n->item=data;

     if(start==NULL)
        {start=n;
        n->next=NULL;
        cout<<"done"<<endl;}
     else
     {
         n->next=start;
         start=n;
         cout<<"done"<<endl;
      }/*node *t;
      t=start;
      start->next=n;
      n->next=NULL;
     */
    }
    void pop()
    {if(start==NULL)
        cout<<"there is no item "<<endl;
     else
        {node *t;
        t=start;
        start=start->next;
        cout<<" done "<<t->item<<endl;
        }
    }
 void show()
    {if(start==NULL)
       cout<<"no data"<<endl;
    else
        {node *t;
        t=start;
    //    t=t->next; <<t->next<<"   "
        while(t->next!=NULL)
            {cout<<t->item<<"  ";
            t=t->next;
            }
            cout<<t->item<<" "<<t->next<<"   ";
        }
    }
};
int main()
{
    stack S1;
    int x;
    while(1)
    {
        cout<<"Choose your option";
        cin>>x;
        switch(x)
        {
        case 1:
            S1.push();
            break;

        case 2:
            S1.pop();
            break;

        case 3:
            S1.show();
            break;

        case 4:
            exit(0);
        }
    }
}
/*
#include<iostream>
#include<conio.h>
#include<stdio.h>
using namespace std;
class stack
{
private:
    struct node
    {int item;
     node *next;
    };
     node *last;
public:

    stack() {last=NULL;}

    void pop()
    {
     node *t2;
     t2=last;
     /*while(t2->next!=t2)
     {t2=t2->next;}*//*
     t2=t2->next;
     last=t2;
     delete t2;
     cout<<"done"<<endl;
    }
    void push()
    {
        int data;
        cout<<"Enter data"<<endl;
        cin>>data;

        node *n=new node;
        n->item=data;

        if(last==NULL)
        {last=n;
         n->next=;}

        else
        {last->next=n;
         n->next=last;
         last=last->next;}
    }
 void show()
     {
       node *t;
       t=last;
       while(t->next!=t)
       cout<<t->item<<" "<<t->next<<"    ";
       t=t->next;
     }

};
int main()
{
    stack S1;
    int x;
    while(1)
    {
        cout<<"Choose your option";
        cin>>x;
        switch(x)
        {
        case 1:
            S1.push();
            break;

        case 2:
            S1.pop();
            break;

        case 3:
            S1.show();
            break;

        case 4:
            exit(0);
        }
    }
}
*/
/*                        //BY DYNAMIC
#include<iostream>
#include<stdio.h>
#include<conio.h>
using namespace std;
class stack1
{
private:
        int capacity,*index;
        int lastindex;
public:

~stack1(){delete []index;}

    void cap(int data)
    {
        index=new int[data];
        capacity=data;
        lastindex=-1;
    }

    void Dynamic2Stack1()
{
    capacity /= 2;
    int *temp;
    temp= new int[capacity];
    for(int i=0;i<lastindex;i++)
        temp[i]=index[i];
    delete []index;
    index=temp;
}

void Dynamic1Stack1()
{
    capacity *= 2;
    int *temp;
    temp= new int[capacity];
    for(int i=0;i<lastindex;i++)
        temp[i]=index[i];
    delete []index;
    index=temp;
}

void push()
{
    if(lastindex+1<=capacity)
    {
        int data;
        cout<<"Enter number"<<endl;
        cin>>data;
        lastindex =lastindex + 1;
        index[lastindex]=data;
        cout<<lastindex<<endl;
    }
  else
      {
          int data;
          Dynamic1Stack1();
          cout<<"Enter number"<<endl;
        cin>>data;
        lastindex =lastindex + 1;
        index[lastindex]=data;
        cout<<lastindex<<endl;}
}

void showdata()
{
    for(int i=0;i<=lastindex;i++)
        cout<<index[i]<<"  ";
}

void pop()
{
    if(lastindex+1==capacity/2)
        Dynamic2Stack1();
    if(lastindex<-1)
        cout<<"stack is empty"<<endl;
    else
    {cout<<index[lastindex]<<endl;
    lastindex -= 1;
    cout<<"Done";}
}

};
int main()
{
    int x,y;
    cout<<"Enter capacity of array"<<endl;
    cin>>x;
    stack1 S1;
    S1.cap(x);
    while(1)
    {
        cout<<"Enter your option ";
        cin>>y;
        switch(y)
    {
  case 1:
    S1.push();
    break;
  case 2:
    S1.pop();
    break;
  case 3:
    S1.showdata();
    break;
  case 4:
    exit(0);
    }
}
}
*/
/*                      //       BY       ARRAY
#include<iostream>
#include<stdio.h>
#include<conio.h>
using namespace std;
class stack1
{
private:
        int capacity,*index;
        int lastindex;
public:

~stack1(){delete []index;}

    void cap(int data)
    {
        index=new int[data];
        capacity=data;
        lastindex=-1;
    }

void push()
{
    if(lastindex+1<capacity)
    {
        int data;
        cout<<"Enter number"<<endl;
        cin>>data;
        lastindex =lastindex + 1;
        index[lastindex]=data;
        cout<<lastindex<<endl;
    }
  else
      cout<<"stack1 is full"<<endl;
}

void showdata()
{
    for(int i=0;i<=lastindex;i++)
        cout<<index[i]<<"  ";
}

void pop()
{
    if(lastindex<-1)
        cout<<"stack is empty"<<endl;
    else
    {cout<<index[lastindex]<<endl;
    lastindex -= 1;
    cout<<"Done";}
}

};
int main()
{
    int x,y;
    cout<<"Enter capacity of array"<<endl;
    cin>>x;
    stack1 S1;
    S1.cap(x);
    while(1)
    {
        cout<<"Enter your option ";
        cin>>y;
        switch(y)
    {
  case 1:
    S1.push();
    break;
  case 2:
    S1.pop();
    break;
  case 3:
    S1.showdata();
    break;
  case 4:
    exit(0);
    }
}
}
*/
