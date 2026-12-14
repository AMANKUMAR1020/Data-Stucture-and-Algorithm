#include<conio.h>
#include<conio.h>
#include<iostream>
using namespace std;
void show();
class Dqueue
{
private:
    int F1,F2;
    int R1,R2;
    int capacity;
    int *ptr;
public:

    int isFull();
    int isEmpty();
    void DqueueForm(int cap);
    void insertDqueueAtRear1(int data);
    void deleteDqueueAtFront1();
    void insertDqueueAtRear2(int data);
    void deleteDqueueAtFront2();
    void show()
    {for(int i=0;i<capacity;i++)
     cout<<ptr[i]<<"  ";
     cout<<endl;
    }
};

void Dqueue::DqueueForm(int cap)
{
    capacity=cap;
    F1=-1;
    F2=capacity;
    R1=-1;
    R2=capacity;
    ptr=new int[capacity];
}

int Dqueue::isFull()
{if((0<=F1&&R1==capacity-1)||(R2==0&&F2==capacity-1)||R1==F2||R2==F1)//((0<=F1&&R1==capacity-1)||(R2==0&&F2==capacity-1)||R1==R2||R1==F2||R2==R1||R2==F1)
      return 1;
else
      return 0;
}

int Dqueue::isEmpty()
{if(F2==capacity&&F1==-1||F1==-1&&R1==R2+1||F1==-1&&R1==F2+1||R2+1==F2)//(F1==-1||F1==R2||F1==F2||F2==capacity||F2==R2)
    return 1;
else
    return 0;
}

void Dqueue::insertDqueueAtRear1(int data)
{
    if(isFull())
        cout<<"\n Dqueue R1 Overflow";
  else
    {   if(F1==-1)
          {F1++;
           R1=0;
           ptr[R1]=data;
           cout<<F1<<"  "<<R1<<"    "<<R2<<"  "<<F2<<endl;
           R1++;}

        else if((R1<=R2&&R1<capacity&&R2<=F2)||(R1<=F2&&R1<capacity&&F2<=R2))//(R1+1<R2&&R1+1<capacity&&R2>=F2||R1+1<F2&&R1+1<capacity&&F2>=R2)//(R1+1<R2&&R1+1<capacity||R1+1<F2&&R1+1<capacity||R1+1<R2||R1+1<F2)
          {ptr[R1]=data;
            R1++;
            cout<<F1<<"  "<<R1-1<<"    "<<R2<<"  "<<F2<<endl;}

        else
            {if(R1==R2+1&&F1!=0&&R2<=F2||R1==F2+1&&F1!=0&&R2>=F2)
                {R1==0;//ptr[R1]=data;
                 ptr[R1]=data;
                 cout<<F1<<"  "<<R1<<"    "<<R2<<"  "<<F2<<endl;
                 R1++;}

             else
                cout<<"\nDqueue __R1__ overflow";
             /* if(R1==R2&&F1!=0||R1==F2&&F1!=0)
                   R1==0;  */
            }

    }         /*  {if(R1==0)
               ptr[R1]=data;
            else
              {R1++;
           ptr[R1]=item;

           if(F1==R1&&F1!=-1)
            R1==0;}
            } */
}



void Dqueue::deleteDqueueAtFront1()
{
  if(isEmpty())
     cout<<"\nQueue R1 is Underflow"<<endl;

  else
     {if(F1+1==R1&&R1==R2+1)
        {F1==-1;
        cout<<F1<<"  "<<R1<<"    "<<R2<<"  "<<F2<<endl;
        cout<<"\ndone"<<endl;}
      if(F1<R1&&F1<R2||F1<R1&&F1<F2)
       {F1++;
       cout<<F1<<"  "<<R1<<"    "<<R2<<"  "<<F2<<endl;
       cout<<"\ndone"<<endl;}
    }

}

void Dqueue::insertDqueueAtRear2(int data)
{
    if(isFull())
        cout<<"\nDqueue R2 is Overflow";
    else
    {   if(F2==capacity)
          {F2--;
           R2=capacity-1;
           ptr[R2]=data;
           cout<<F1<<"  "<<R1<<"    "<<R2<<"  "<<F2<<endl;
           R2--;}

        else if((R1<=R2&&R2<capacity&&R2<=F2)||(R1<=F2&&R2<capacity&&F2<=R2))
        {ptr[R2]=data;
            R2--;
            cout<<F1<<"  "<<R1<<"    "<<R2+1<<"  "<<F2<<endl;}

        else
            {if((R1==R2+1&&F2<capacity-1&&R2<=F2)||(F1==R2+1&&F2<capacity-1&&R2<=F2))
                  {R2==capacity-1;
                    ptr[R2]=data;
                    cout<<F1<<"  "<<R1<<"    "<<R2<<"  "<<F2<<endl;
                    R2--;}
             else
                  cout<<"\nDqueue __R2__ overflow";}
    }
}
void Dqueue::deleteDqueueAtFront2()
{
    if(isEmpty())
        cout<<"\nQueue Underflow";
   else
    {if(F2>R2&&F2>R1||F2>R2&&F2>F1)
       {F2--;
        cout<<F1<<"  "<<R1<<"    "<<R2<<"  "<<F2<<endl;
        cout<<"\ndone"<<endl;}
     if(F2==R2)
        {F2==capacity;
        cout<<F1<<"  "<<R1<<"    "<<R2<<"  "<<F2<<endl;}
    }
}
int main()
{
    int data,x,y;
    cout<<"Enter number of array"<<endl;
    cin>>x;
    Dqueue D1;
    D1.DqueueForm(x);

    while(1)
    {
        cout<<"Enter your choice "<<endl;
        cin>>y;
        switch(y)
        {
        case 1:
        {cout<<"Enter a number"<<endl;
        cin>>data;
        D1.insertDqueueAtRear1(data);
        break;}

        case 2:
        D1.deleteDqueueAtFront1();
          break;

        case 3:
        {cout<<"Enter a number"<<endl;
        cin>>data;
        D1.insertDqueueAtRear2(data);
        break;}

        case 4:
        D1.deleteDqueueAtFront2();
          break;

        case 5:
            D1.show();
            break;
        case 6:
        exit(0);
        }
    }
}
/*
#include<conio.h>
#include<conio.h>
using namespace std;
#define MAX 10
class Dqueue
{
private:
    int front;
    int rear;
    int count;
    int ele[MAX];
public:
    Dqueue();
    int isFull();
    int isEmpty();
    void insertDqueueAtRear(int item);
    int  deleteDqueueAtFront(int *item);
    void insertDqueueAtFront(int item);
    int  deleteDqueueAtRear(int *item);

};

Dqueue::Dqueue()
{
    front=0;
    rear=-1;
    count=0;
}

int Dqueue::isFull()
{
    int full=0;
    if(count==MAX)
        full=-1;
    return full;
}

int Dqueue::isEmpty()
{
    int empty=0;
    if(count==0)
        return empty;
}

void Dqueue::insertDqueueAtRear(int item)
{
    if(isFull())
    {
        cout<<"\nDqueue Overflow";
        return;
    }
    rear=(rear+1) % MAX;
    ele[rear]=item;
    count++;

    count<<"\nAfterInsert At Rear Front : "<<front<<" ,REAR : "<<rear;
    count<<"\nInserted item : "<<item<<endl;

}

int Dqueue::deleteDqueueAtFront(int *item)
{
    if(isEmpty())
    {
        cout<<"\nQueue Underflow";
        return -1;
    }
    *item = ele[front];
    front=(front+1)%MAX;
    count<<"\nAfterInsert At Rear Front : "<<front<<" ,REAR : "<<rear;
    count--;
    return 0;
}

int Dqueue::insertDqueueAtFront(int item)
{
    if(isFull())
    {
        cout<<"\nDqueue Overflow";
        return ;

    }
    if(front==0)
        front=MAX-1;
    else
        front=front-1;
    ele[front]=item;
    count++;
    cout<<"\nAfter Insert At Front FRONT : "<<front<<",REAR : "<<rear;
    count<<"\nInserted item : "<<item<<endl;

}
int Dqueue::deleteDqueueAtRear(int *item)
{
    if(isEmpty())
    {
        cout<<"\nQueue Underflow";
        return -1;
    }
    *item = ele[rear];
    if(rear==0)
        rear=MAX-1;
    else
        rear=rear-1;
    count<<"\nAfterDeleteAtRear Front : "<<front<<" ,REAR : "<<rear;
    count--;
    return 0;
}
int main()
{
    int item;
    Dqueue D1=Dqueue();
    D1.insertDqueueAtRear(10);
    D1.insertDqueueAtRear(20);
    D1.insertDqueueAtRear(30);
    D1.deleteDqueueAtFront(40);
    D1.deleteDqueueAtFront(50);
    D1.deleteDqueueAtFront(60);

    if(D1.deleteDqueueAtFront(&item)==0)
    {
        cout<<"\nDeleted item: "<<item<<endl;
    }

    if(D1.deleteDqueueAtFront(&item)==0)
    {
        cout<<"\nDeleted item: "<<item<<endl;
    }

}
*/
/*                 //VARIATION IN STACK

#include<stdio.h>
#include<conio.h>
#include<iostream>
using namespace std;
class Stack
{
private:
    int top1,top2,capacity;
    int *ptr;
public:


void insertSt1(int data);
void insertSt2(int data);
void deleteSt1();
void deleteSt2();
void show();

Stack(int cap)
{capacity=cap;
 top1=-1; top2=-1;
 ptr=new int[cap];
}

};

void Stack::show()
{    int i;
    cout<<" for stack1"<<endl;
for(int i=0;i!=top1;i++)
    cout<<ptr[i]<<" ";
    cout<<ptr[i]<<" ";

cout<<" for stack2"<<endl;
for(int i=capacity-1;i!=top2;i--)
    cout<<ptr[i]<<" ";
    cout<<ptr[i]<<" "<<endl;

}

void Stack::deleteSt2()
{if(top2==-1)
cout<<"Underflow"<<endl;
else
    {top2++;
    cout<<"done";}
}

void Stack::deleteSt1()
{if(top1==-1)
cout<<"Underflow"<<endl;
else
    {top1--;
    cout<<"done";}
}

void Stack::insertSt1(int data)
{
    if(top1==capacity-1||top1+1=top2)
       cout<<"Overflow"<<endl;
  else if(top1==-1)
      {top1++;
      top2=capacity-1;
      ptr[top1]=data;
      }
  else if(top1<capacity-1||top1<top2)
         {top1++;
         ptr[top1]=data;}

}

void Stack::insertSt2(int data)
{  if(top2==-1||top1+1=top2)
       cout<<"Overflow"<<endl;
  else if(top2==-1)
      {top1++;
      top2=capacity-1;
      ptr[top2]=data;
      }
  else if(top2<capacity||top1<top2)
         {top2--;
         ptr[top2]=data;}

}

int main()
{
    int x,y,data;
    cout<<"Enter your capacity"<<endl;
    cin>>x;
    Stack S1(x);
    while(1)
    {cout<<"Enter choice"<<endl;
     cin>>y;
        switch(y)
        {case 1:
        cout<<"Enter number"<<endl:
        cin>>data;
        S1.insertSt1(data);
        break;

        case 2:
        cout<<"Enter number"<<endl:
        cin>>data;
        S1.insertSt2(data);
        break;

        case 3:
        S1.deleteSt1();
        break;

        case 4:
        S1.deleteSt2();
        break;

        case 5:
        S1.show();
        break;

        case 6:
        exit(0);}
    }
}

*/
/*
#include<iostream>
#include<conio.h>
#include<stdio.h>
using namespace std;
   void insert_top1(int data);
    void insert_top2(int data);
    void delet_top1();
    void delet_top2();
    void show();
class Stack
{
private:
    int top1,top2,capacity;
    int *ptr;
public:

    Stack(int cap)
    {capacity=cap;
    top1=-1;
    top2=-1;
    ptr=new int[cap];}

    void show()
    {cout<<"top1 is"<<endl;
    for(int i=0;i<=top1;++i)
    cout<<ptr[i]<<"  ";
    cout<<"top2 is"<<endl;
    for(int i=capacity;i>=top2;--i)
    cout<<ptr[i]<<"  ";
    }

    void insert_top1()
    {
        int data;
        cout<<"Enter number"<<endl;
        cin>>data;
        if(top1==-1)
        {top1++;
         top2++;
         ptr[top1]=data;}

      else if(top1++<capacity||top1++<top2&&top1!=-1)
      {top1++;
      ptr[top1];}

      else
        cout<<"Overflow"<<endl;
    }

    void insert_top2()
    {
        int data;
        cout<<"Enter number"<<endl;
        cin>>data;
        if(top2==-1)
        {top1++;
         top2=capacity-1;
         ptr[top2]=data;}

      else if(top2>-1||top1++<top2&&top2!=-1)
      {top2--;
      ptr[top2];}

      else
        cout<<"Overflow"<<endl;
    }

    void delet_top1()
    {if(top1==-1)
    cout<<"Underflow";
    else
        --top1;
    }

    void delet_top2()
    {if(top2==-1)
    cout<<"Underflow";
    else
        ++top2;
    }
};
int main()
{
    int x,y;
    cout<<"Enter array capacity";
    cin>>y;
    Stack S(y);

    while(1)
    {
        cout<<"Enter your choise";
        cin>>x;
        switch(x)
        {
            case 1:
            S.insert_top1();
            cout<<"done";
            break;

            case 2:
            S.insert_top2();
            cout<<"done";
            break;

            case 3:
            S.delet_top1();
            cout<<"done";
            break;

            case 4:
            S.delet_top2();
            cout<<"done";
            break;

            case 5:
            S.show();
            break;

            case 6:
            exit(0);
        }
    }
}
*/
/*
#include<iostream>
#include<stdio.h>
#include<conio.h>
using namespace std;
class Dueue
{
private:
    int R1,R2,F1,F2,capacity;
    int *ptr;
public:

    Dueue(int data)
    {
        capacity=data;
        ptr=new int[data];
       R1=-1; R2=-1; F1=-1; F2=-1;
    }

    void insertfront();
    void deletefront();
    void insertback();
    void deleteback();
    void show();
};
void Dueue::show()
{
    int i=F1;
    while(i!=R1)
    {
        cout<<ptr[i]<<" ";
        i++;
        if(i==capacity)
            i=0;
    }
    cout<<ptr[i]<<endl
}
void Dueue::deletefront()
{
    if(R1==capacity)
    {
        F1++;
        cout<<"Done"<<endl;
    }

    else if(F1==-1||F1==R1-1)
        cout<<"UnderFlow"<<endl;

    else if(R1==F1)
    {
        R1=-1;
        F1=-1;
    }

    else if(F1==-1||R1==-1)
        cout<<"UnderFlow";

    else if(F1<R1)
    {
        F1++;
        cout<<"Done"<<endl;
    }

    else if(F1>R1)
    {
        F1++;
        cout<<"Done"<<endl;
        if(F1==capacity)
        {
            F1=0;
            cout<<"Done"<<endl;
        }
    }

}

void Dueue::insertfront()

{
    int data;
    cout<<"Enter number"<<endl;
    cin>>data;
    if(F1==-1)
    {
        F1=0;
        R1=0;
        ptr[R1]=data;

    }

    else if(R1+1==F1)
        cout<<"OverFlow"<<endl;

    else if(R1+1=R2||R1==capacity&&F1>0)
    {
        R1=0;
        ptr[R1]=data;
    }

    else if(R1<capacity)
    {
        R1++;
        ptr[R1]=data;
    }

    else
        cout<<"OverFlow"<<endl;
}


int data;
cout<<"Enter a number"<<endl;
cin>>data;
if(top1==-1)
{
   top1++;
   ptr[top1]=data;
}

int main()
{
    int cap,x;
    cout<<"Enter your capacity"<<endl;
    cin>>cap;
    Dueue Q1(cap);

    while(1)
    {
        cout<<"Enter your choice"<<endl;
        cin>>x;
        switch(x)
        {
        case 1:
            Q1.insertfront();
            break;

        case 2:
            Q1.deletefront();
            break;

        case 3:
            Q1.insertback();
            break;

        case 4:
            Q1.deleteback();
            break;

        case 5:
            Q1.show();
            break;

        case 6:
            exit(0);
        }
    }
}
*/
/*
#include<stdio.h>
#include<conio.h>
#include<iostream>
using namespace std;
class Stack
{
private:
    int top1,top2,capacity;
    int *ptr;
public:


void insertSt1(int data);
void insertSt2(int data);
void deleteSt1();
void deleteSt2();
void show();

Stack(int cap)
{capacity=cap;
 top1=-1; top2=-1;
 ptr=new int[cap];
}

};

void Stack::show()
{    int i;
    cout<<" for stack1"<<endl;
for(int i=0;i!=top1;i++)
    cout<<ptr[i]<<" ";
    cout<<ptr[i]<<" ";

cout<<" for stack2"<<endl;
for(int i=capacity-1;i!=top2;i--)
    cout<<ptr[i]<<" ";
    cout<<ptr[i]<<" "<<endl;

}

void Stack::deleteSt2()
{if(top2==-1)
cout<<"Underflow"<<endl;
else
    {top2++;
    cout<<"done";}
}

void Stack::deleteSt1()
{if(top1==-1)
cout<<"Underflow"<<endl;
else
    {top1--;
    cout<<"done";}
}

void Stack::insertSt1(int data)
{
    if(top1==capacity-1||top1+1=top2)
       cout<<"Overflow"<<endl;
  else if(top1==-1)
      {top1++;
      top2=capacity-1;
      ptr[top1]=data;
      }
  else if(top1<capacity-1||top1<top2)
         {top1++;
         ptr[top1]=data;}

}

void Stack::insertSt2(int data)
{  if(top2==-1||top1+1=top2)
       cout<<"Overflow"<<endl;
  else if(top2==-1)
      {top1++;
      top2=capacity-1;
      ptr[top2]=data;
      }
  else if(top2<capacity||top1<top2)
         {top2--;
         ptr[top2]=data;}

}

int main()
{
    int x,y,data;
    cout<<"Enter your capacity"<<endl;
    cin>>x;
    Stack S1(x);
    while(1)
    {cout<<"Enter choice"<<endl;
     cin>>y;
        switch(y)
        {case 1:
        cout<<"Enter number"<<endl:
        cin>>data;
        S1.insertSt1(data);
        break;

        case 2:
        cout<<"Enter number"<<endl:
        cin>>data;
        S1.insertSt2(data);
        break;

        case 3:
        S1.deleteSt1();
        break;

        case 4:
        S1.deleteSt2();
        break;

        case 5:
        S1.show();
        break;

        case 6:
        exit(0);}
    }
}
*/
