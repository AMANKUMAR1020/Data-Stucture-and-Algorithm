/*

              //TAKES 10 DAYS TO COMPLTE IT


    #include<iostream>
    #include<stdio.h>
    #include<conio.h>
    using namespace std;
    class Queue
    {
    private:
        int capacity,Rear,Front;
        int *ptr;
    public:

        Queue(int data)
        {capacity=data;
        ptr=new int[data];
        Rear=-1;
        Front=-1;
        }
        void push();
        void pop();
        void show();
    };

    void Queue::show()
    {  int i=Front;

       while(i!=Rear)
       {cout<<ptr[i]<<"  ";
       i++;}

    cout<<ptr[i]<<"  "<<endl;}


    void Queue::pop()
    {   int x=0;
        if(Front==-1||Rear+1==Front&&x==1)
        cout<<"Underflow"<<"Front==-1||Rear+1==Front&&x==1"<<endl;

      else if(Front==Rear)
      {int x=1;
       Front++;
       cout<<"Now Underflow"<<"Front==Rear"<<endl;}

    else
    {if(Front==capacity-1)
        {Front=0;
        cout<<ptr[Front]<<" "<<Front<<"  "<<Rear<<"Front==capacity-1   Front=0;"<<endl;}
    else
        {Front++;
        cout<<ptr[Front-1]<<" "<<Front<<"Front==capacity-1   Front++;"<<"  "<<Rear<<endl;}}
    }

    void Queue::push()
    {   int data,i=0;
        cout<<"enter number"<<endl;
        cin>>data;

        if(Rear==capacity-1&&Front==0||Rear+1==Front)
            cout<<" is Overflow"<<endl;

        else if(Front==-1)
        {Rear++;
         Front++;
         ptr[Rear]=data;
         cout<<Front<<"  "<<Rear<<endl;}

         else if(1+Rear<=capacity||Front<capacity&&Rear<Front)
         {/*if(Rear==capacity-1&&Front>0)
            {Rear++;
            ptr[Rear]=data;
            cout<<Front<<"  "<<Rear<<endl;}*/
          if(Rear+1==capacity&&Front>0)
            {Rear=0;
            ptr[Rear]=data;
            cout<<Front<<"  "<<Rear<<endl;}
           else
           {Rear++;
            ptr[Rear]=data;
            cout<<Front<<"  "<<Rear<<endl;}
         }
    }
    int main()
    {
        int cap,x;
        cout<<"Enter your capacity"<<endl;
        cin>>cap;
        Queue Q1(cap);

        while(1)
        {
            cout<<"Enter your choice"<<endl;
            cin>>x;
            switch(x)
            {
                case 1:
                   Q1.push();
                   break;

                case 2:
                    Q1.pop();
                    break;

                case 3:
                    Q1.show();
                    break;

                case 4:
                    exit(0);
            }
        }
    }




*/





 //Simple Queue Program in C++*/
/* Data Structure C++ Programs,C++ Array Examples */
/*
#include <iostream>
#include<conio.h>
#include<stdlib.h>

#define MAX_SIZE 100

using namespace std;

int main() {
    int item, choice, i;
    int arr_queue[MAX_SIZE];
    int rear = 0;
    int front = 0;
    int exit = 1;

    cout << "\nSimple Queue Example - Array";
    do {
        cout << "\n\n Queue Main Menu";

        cout << "\n1.Insert \n2.Remove \n3.Display \nOthers to exit";
        cout << "\nEnter Your Choice : ";
        cin>>choice;
        switch (choice) {
            case 1:
                if (rear == MAX_SIZE)
                    cout << "\n## Queue Reached Max!!";
                else {
                    cout << "\nEnter The Value to be Insert : ";
                    cin>>item;
                    cout << "\n## Position : " << rear + 1 << " , Insert Value  : " << item;
                    arr_queue[rear++] = item;
                }
                break;
            case 2:
                if (front == rear)
                    cout << "\n## Queue is Empty!";
                else {
                    cout << "\n## Position : " << front << " , Remove Value  :" << arr_queue[front];
                    front++;
                }
                break;
            case 3:
                cout << "\n## Queue Size : " << (rear - front);
                for (i = front; i < rear; i++)
                    cout << "\n## Position : " << i << " , Value  : " << arr_queue[i];
                break;
            default:
                exit = 0;
                break;
        }
    } while (exit);

    return 0;
}
*/
/*
#include<iostream>
#include<conio.h>
#include<stdio.h>
using namespace std;
class Queue
{
private:
    int capacity,Front,Rear;
    int *ptr;
public:

Queue(){ptr=NULL;}

void createQueue(int cap);
void insert(int data);
void Delete();
void show();
};

void Queue::show()
{int i=Front,y=0;
while(y!=capacity-1)
    {cout<<ptr[i]<<"  ";
    i++;}
}

void Queue::createQueue(int cap)
    {if(ptr==NULL)
    capacity=cap;
    Rear=-1;
    Front=-1;
    ptr=new int[cap];
    }


void Queue::insert(int data)
    {if(ptr)
    {if(Front==0&&Rear==capacity-1||Rear+1==Front)
      cout<<"\n Queue Overflow";
      else if(Rear==-1)
        {Front=0;
        Rear=0;
        ptr[Rear]=data;
        cout<<ptr[Rear]<<" "<<Front<<" "<<Rear;}
    }
    else if(Rear==capacity-1)
        {Rear=0;
        ptr[Rear]=data;
        cout<<ptr[Rear]<<" "<<Front<<" "<<Rear;}
    else
        {Rear++;
        ptr[Rear]=data;
        cout<<ptr[Rear]<<" "<<Front<<" "<<Rear;}
    }

void Queue::Delete()
{ if(Front==-1||Rear+1==Front||Front==capacity-1&&Rear==0)
  cout<<"Underflow"<<endl;
  else
    Front--;
    cout<<ptr[Front]<<" is out "<<" "<<Front<<" "<<Rear;
}
int main()
{
    int cap,x,data;
    cout<<"Enter your capacity"<<endl;
    cin>>cap;
    Queue Q1;

    while(1)
    {
        cout<<"Enter your choice"<<endl;
        cin>>x;
        switch(x)
        {
            case 1:
               Q1.createQueue(cap);
               break;

            case 2:
                {cout<<"Enter data"<<endl;
                cin>>data;
                Q1.insert(data);
                break;}

            case 3:
                Q1.Delete();
                break;

            case 4:
                Q1.show();
                break;

            case 5:
                exit(0);
        }
    }
}
*/
    /*                 //THIS IS TIME CONSUMING THAT'S WHY IT IS NOT CONSIDERED
    #include<iostream>
    #include<stdio.h>
    #include<conio.h>
    using namespace std;
    class Queue
    {
    private:
        int capacity,Rear,Front;
        int *ptr;
    public:

        Queue(int data)
        {capacity=data;
        ptr=new int[data];
        Rear=-1;
        }
        void push();
        void pop();
        void show();
    };
    void Queue::show()
    {  int i;
       for(i=0;ptr[i]!=Rear;i++)
            cout<<ptr[i]<<"  ";
            cout<<ptr[i]<<"  "<<endl;
    }
    void Queue::pop()
    {  int i;
       if(Rear==-1)
            cout<<"Queue is empty";
       else
          { Front=ptr[0];
            cout<<Front<<" Front is out "<<endl;
            for(i=0;ptr[i]!=Rear;i++)
            ptr[i]=ptr[i+1];
            Rear=ptr[i];
            ptr[i+1]=-1;}
    }

    void Queue::push()
    {   int data,i=0;
        cout<<"enter number"<<endl;
        cin>>data;

        if(Rear==-1)
      {  ptr[i]=data;
         Rear=ptr[i];

         if(i+1<capacity)
            ptr[i+1]=-1;
         else
         cout<<"Now queue is full"<<endl;
      //   cout<<"queue is empty "<<endl;
      }
        else
      {  for(i=0;(ptr[i]!=-1)&&(i+1<capacity);i++);

         if(i==capacity-1)
         {ptr[i]=data;
         Rear=ptr[i];
         }

         if(i+1<capacity)
         {ptr[i]=data;
         Rear=ptr[i];
         ptr[i+1]=-1;}

         else
         cout<<"Now queue is full "<<endl;
      }
    }
    int main()
    {
        int cap,x;
        cout<<"Enter your capacity"<<endl;
        cin>>cap;
        Queue Q1(cap);

        while(1)
        {
            cout<<"Enter your choice"<<endl;
            cin>>x;
            switch(x)
            {
                case 1:
                   Q1.push();
                   break;

                case 2:
                    Q1.pop();
                    break;

                case 3:
                    Q1.show();
                    break;

                case 4:
                    exit(0);
            }
        }
    }
    */
    /*                    //BY LINKED LIST
    #include<iostream>
    #include<stdio.h>
    #include<conio.h>
    using namespace std;
    class Queue
    {
    private:
        struct node
        {int item;
        node *next;
        };
        node *start,*Front;
    public:

        Queue()
        {start=NULL;
        Front=NULL;}

        void push();
        void pop();
        void show();
    };
    void Queue::show()
        {node *t;
        t=start;
        while(t->next!=NULL)
            {cout<<t->item<<" ";
            t=t->next;}
            cout<<t->item<<" "<<endl;
        }

    void Queue::pop()
        {
            if(start->next==NULL||start==NULL)
                cout<<"No data is present"<<endl;
                cout<<"No data is present"<<endl;
            node *t;
         t=start;
         cout<<t->item<<" is out"<<endl;
         start=start->next;
         delete t;
        }

    void Queue::push()
        {node *n;
        n=new node;
        int data;
        cout<<"Enter data "<<endl;
        cin>>data;
        n->item=data;

        if(start==NULL)
            {start=n;
          n->next=NULL;}
        else
        {node *t;
        t=start;
        while(t->next!=NULL)
          {t=t->next;}
          t->next=n;
          n->next=NULL;
        }
        }
    int main()
    {
        Queue Q1;
        int x;
        while(1)
        {
            cout<<"Enter your choice"<<endl;
            cin>>x;
            switch(x)
            {
                case 1:
                   Q1.push();
                   break;

                case 2:
                    Q1.pop();
                    break;

                case 3:
                    Q1.show();
                    break;

                case 4:
                    exit(0);
            }
        }
    }
    */
