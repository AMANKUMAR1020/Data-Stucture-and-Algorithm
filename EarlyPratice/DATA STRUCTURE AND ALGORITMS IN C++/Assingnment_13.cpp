/*

//                       ORIGINAL          completed by ---selection--- methode
#include<conio.h>
#include<stdio.h>
#include<iostream>
using namespace std;
void sort1(int*,int);
void sort2(int*,int);
void show(int*,int);
int main()
{
    int x,i;
    cout<<"Enter a number"<<endl;
    cin>>x;
    int *ptr=new int[x];
    cout<<"Enter array you want to print"<<endl;
    for(i=0; i<x; i++)
        cin>>ptr[i];
 //   sort1(ptr,x);
    sort2(ptr,x);
    show(ptr,x);
}

void show(int *ptr,int data)
{
    for(int i=0;i<data;i++)
        cout<<ptr[i]<<"  ";
}

void sort2(int *ptr,int data)
{int i,j,temp;
for(j=0;j<data-1;j++)
    {temp=ptr[j];

    for(i=0+j;i<data;i++)
        {
            if(temp<=ptr[i])
             { }
            else
              temp=ptr[i];
        }

    for(i=0+j;i<data;i++)
        if(temp==ptr[i])
        break;

    ptr[i]=ptr[j];
    ptr[j]=temp;
    }
}
*/
/*
//                   wrong
#include<iostream>
#include<conio.h>
#include<stdio.h>
using namespace std;
void sort1(int*,int);
void sort2(int*,int);
void show(int*,int);
int main()
{
    int x,i;
    cout<<"Enter a number"<<endl;
    cin>>x;
    int *ptr=new int[x];
    cout<<"Enter array you want to print"<<endl;
    for(i=0; i<x; i++)
        cin>>ptr[i];
 //   sort1(ptr,x);
    sort2(ptr,x);
    show(ptr,x);
}

void show(int *ptr,int data)
{
    for(int i=0;i<data;i++)
        cout<<ptr[i]<<"  ";
}

void sort2(int *ptr,int data)
{int i,j,temp;
for(j=0;j<data;j++)
 {for(i=0+j;i<data-1;i++)
       {if(ptr[i]<=ptr[i+1])
              temp=ptr[i];
        else
              temp=ptr[i+1]; }
       for(i=0+j;i<data;i++)
        if(temp==ptr[i])
        {temp=ptr[j];
        ptr[j]=ptr[i];
        ptr[i]=temp;}
 }
}
*/
/*
void sort1(int *ptr,int data)
{
    int i,j,temp,k;
    for(j=0; j<data-1; j++)
        for(i=0; i<data-1-j; i++)
            if(ptr[i]<ptr[i+1])
            {
                for(k=0; k<data-j; k++)
                    if(ptr[k]<ptr[k+1]&&k+1==data-j-1)
                    {cout<<"done"<<" ";
                        break;}
                        cout<<endl;
            }
            else
            {
                temp=ptr[i+1];
                ptr[i+1]=ptr[i];
                ptr[i]=temp;
            }
    for(k=0; k<data-j; k++)
        if(ptr[k]<ptr[k+1]&&k+1==data-1-j)
            {cout<<"done"<<" ";
                break;}
    for(i=0; i<data; i++)
        cout<<ptr[i]<<" ";
}
*/
