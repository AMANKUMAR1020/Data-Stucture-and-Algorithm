#include<stdio.h>
#include<iostream>
#include<conio.h>
using namespace std;
class ArrayADT
{
private:
    int capacity,lastindex=-1;
    int* ptr;
public:

  ArrayADT()
    {  }

  ArrayADT(int x)
    {capacity=x;    ptr=new int[x];}
  ~ArrayADT()
    { }

    void Append(int);
    void insertItem(int index,int data);
    int countitem();
    int getitem(int index);
    void delitem(int index);
    int edititem(int index,int data);
    int searchitem(int data);
    void showitem();
    void doubleArray();
    void halfArray();
};

void ArrayADT::doubleArray()
{int* temp=new int[capacity*2];
int i;
for(i=0;i<=lastindex;i++)
    temp[i]=ptr[i];
    ptr=temp;
  delete []temp;
 }

void ArrayADT::halfArray()
{int* temp=new int[capacity/2];
  int i;
for(i=0;i<=lastindex;i++)
    temp[i]=ptr[i];
    ptr=temp;
  delete []temp;}

void ArrayADT::showitem()
{
    for(int i=0;i<=lastindex;i++)
        cout<<ptr[i]<<"  ";
}

int ArrayADT::searchitem(int data)
{
    for(int i=0;i<=lastindex;i++)
    {if(ptr[i]==data)
    return (i);
    else
    return -1;
    }
}

int ArrayADT::edititem(int index,int data)
{
    if(-1>index||index>lastindex)
        cout<<"Invalid index";
    else
    ptr[index]=data;
return ptr[index];
}

void ArrayADT::delitem(int index)
{
    if(-1>index||index>lastindex)
    cout<<"invailed index: Error ";
    else
    {for(int i=index;i<=lastindex-1;i++)
            ptr[i]=ptr[i+1];

          lastindex--;
          if(2*(lastindex+1)==capacity)
            ArrayADT::halfArray();
    }
}

int ArrayADT::getitem(int index)
{
    if(-1>index||index>lastindex)
    cout<<"invailed index: Error ";
    else
    return ptr[index];}

int ArrayADT::countitem()
{return (lastindex+1);}

void ArrayADT::insertItem(int index,int data)
{
    if(-1>index)
    cout<<"invailed index: Error ";
    else
    {
        if(index<lastindex)
        { for(int i=lastindex+1;i>index;i--)
               {ptr[i]=ptr[i-1];//ptr[lastindex+1]=ptr[lastindex];
               ptr[index]=data;
               lastindex++;}
        }
        else
            {doubleArray();

            for(int i=lastindex+1;i>index;i--)
            ptr[i]=ptr[i-1];//ptr[lastindex+1]=ptr[lastindex];
            ptr[index]=data;
            lastindex++;}
    }
}

void ArrayADT::Append(int data)
{
    if(lastindex>capacity-1)
        {
            doubleArray();

            ptr=new int[capacity];//cout<<"Array is full";
            lastindex++;
         ptr[lastindex]=data;
                               /* int i=1;
                               ptr=new int[capacity+i];//cout<<"Array is full";
                               i++;
                               lastindex++;
                                ptr[lastindex]=data;  */
        }
    else
        {lastindex++;
         ptr[lastindex]=data;}
}
/*
void ArrayADT::createArray(int x)
{ptr=new int[x];} */


int main()
{
    ArrayADT A1(1);
    int x=1,y,a;
    cout<<"Enter a number to create an Array";

  //  cin>>x;
  //  A1.cap(x);
    while(1)
    {
        cout<<"Choose to perform the operation"<<endl;
    cout<<"1.Create Array"<<endl<<"2.Append Item"<<endl<<"3. Insert Item"<<endl<<"4.Count Item"<<endl<<"5.Get item of index";
    cout<<"6. Delete Item"<<endl<<"7. Edit Item"<<endl<<"8. Search Item"<<endl<<"9. View Item"<<endl<<"10. Exit"<<endl;
   cin>>y;
    switch(y)
    {
    case 1:
        cout<<"Enter a number to create an Array";
        cin>>x;
    //    A1.createArray(x);
        cout<<"Done";
        continue;
     case 2:
        cout<<"Enter a item ";
        cin>>x;
        A1.Append(x);
        continue;
     case 3:
        cout<<"Enter a index and item";
        cin>>x>>a;
        A1.insertItem(x,a);
        continue;
     case 4:
        cout<<"Total Array is ";
       cout<<A1.countitem()<<endl;
        continue;
     case 5:
        cout<<"Enter index";
        cin>>x;
       cout<<A1.getitem(x)<<endl;
        continue;
     case 6:
        cout<<"Enter index ";
        cin>>x;
       A1.delitem(x);
       cout<<"done";
        continue;
     case 7:
        cout<<"Enter index and data ";
        cin>>x>>a;
       A1.edititem(x,a);
       cout<<"Done";
        continue;
     case 8:
        cout<<"Enter data ";
        cin>>a;
       cout<<A1.searchitem(a)<<endl<<"done";
        continue;
     case 9:
       A1.showitem();
        continue;
     case 10:
        exit(0);
    }
    }
}

/*
#include<iostream>
#include<conio.h>
using namespace std;
void cap(int x);
class ArrayADT
{
private:
    int capacity,lastindex=-1;
    int* ptr;
public:

    void cap(int x)
    {capacity=x;}
    void createArray(int x);
    void Append(int);
    void insertItem(int index,int data);
    int countitem();
    int getitem(int index);
    void delitem(int index);
    int edititem(int index,int data);
    int searchitem(int data);
    void showitem();
};

void ArrayADT::showitem()
{
    for(int i=0;i<=lastindex;i++)
        cout<<ptr[i]<<"  ";
}

int ArrayADT::searchitem(int data)
{
    for(int i=0;i<=lastindex;i++)
    {if(ptr[i]==data)
    return (i);
    else
    return -1;
    }
}

int ArrayADT::edititem(int index,int data)
{
    if(-1>index||index>lastindex)
        cout<<"Invalid index";
    else
    ptr[index]=data;
return ptr[index];
}

void ArrayADT::delitem(int index)
{
    if(-1>index||index>lastindex)
    cout<<"invailed index: Error ";
    else
    {for(int i=index;i<=lastindex-1;i++)
            ptr[i]=ptr[i+1];
          lastindex--;
    }
}

int ArrayADT::getitem(int index)
{
    if(-1>index||index>lastindex)
    cout<<"invailed index: Error ";
    else
    return ptr[index];}

int ArrayADT::countitem()
{return (lastindex+1);}

void ArrayADT::insertItem(int index,int data)
{
    if(-1>index)
    cout<<"invailed index: Error ";
    else
    {
        if(index>=lastindex)
        { int a=1;
            ptr=new int[capacity+a];
            a++;
              {for(int i=lastindex+1;i>index;i--)
               ptr[i]=ptr[i-1];//ptr[lastindex+1]=ptr[lastindex];
               ptr[index]=data;
               lastindex++;}
        }
        else
            {for(int i=lastindex+1;i>index;i--)
            ptr[i]=ptr[i-1];//ptr[lastindex+1]=ptr[lastindex];
            ptr[index]=data;
            lastindex++;}
    }
}

void ArrayADT::Append(int data)
{
    if(lastindex>=capacity-1)
        {
            int i=1;
            ptr=new int[capacity+i];//cout<<"Array is full";
            i++;
            lastindex++;
         ptr[lastindex]=data;
        }
    else
        {lastindex++;
         ptr[lastindex]=data;}
}

void ArrayADT::createArray(int x)
{ptr=new int[x];}


int main()
{
    ArrayADT A1;
    int x,y,a;
    cout<<"Enter a number to create an Array";
  //  cin>>x;
  //  A1.cap(x);
    while(1)
    {
        cout<<"Choose to perform the operation"<<endl;
    cout<<"1.Create Array"<<endl<<"2.Append Item"<<endl<<"3. Insert Item"<<endl<<"4.Count Item"<<endl<<"5.Get item of index";
    cout<<"6. Delete Item"<<endl<<"7. Edit Item"<<endl<<"8. Search Item"<<endl<<"9. View Item"<<endl<<"10. Exit"<<endl;
   cin>>y;
    switch(y)
    {
    case 1:
        cout<<"Enter a number to create an Array";
        cin>>x;
        A1.createArray(x);
        cout<<"Done";
        continue;
     case 2:
        cout<<"Enter a item ";
        cin>>x;
        A1.Append(x);
        continue;
     case 3:
        cout<<"Enter a index and item";
        cin>>x>>a;
        A1.insertItem(x,a);
        continue;
     case 4:
        cout<<"Total Array is ";
       cout<<A1.countitem()<<endl;
        continue;
     case 5:
        cout<<"Enter index";
        cin>>x;
       cout<<A1.getitem(x)<<endl;
        continue;
     case 6:
        cout<<"Enter index ";
        cin>>x;
       A1.delitem(x);
       cout<<"done";
        continue;
     case 7:
        cout<<"Enter index and data ";
        cin>>x>>a;
       A1.edititem(x,a);
       cout<<"Done";
        continue;
     case 8:
        cout<<"Enter data ";
        cin>>a;
       cout<<A1.searchitem(a)<<endl<<"done";
        continue;
     case 9:
       A1.showitem();
        continue;
     case 10:
        exit(0);
    }
    }
}
*/
