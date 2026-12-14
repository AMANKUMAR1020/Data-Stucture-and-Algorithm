#include<conio.h>
#include<stdio.h>
#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter a number"<<endl;
    cin>>n;
}

/*
//                       ORIGINAL          completed by super bubble method
#include<iostream>
#include<conio.h>
#include<stdio.h>
using namespace std;
void sort1(int*,int);

int main()
{
    int x,i;
    cout<<"Enter a number"<<endl;
    cin>>x;
    int ptr=new int[x];
    cout<<"Enter array you want to print"<<endl;
    for(i=0; i<x; i++)
        cin>>ptr[i];
    sort1(ptr,x);
}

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
 /*                     //completed by super bubble methode
#include<iostream>
#include<conio.h>
#include<stdio.h>
using namespace std;
void sort1(int*,int);

int main()
{
    int ptr[50];
    int x,i;
    cout<<"Enter a number"<<endl;
    cin>>x;
    cout<<"Enter array you want to print"<<endl;
    for(i=0; i<x; i++)
        cin>>ptr[i];
    sort1(ptr,x);
}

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
/*                        //Bubble sort
#include<iostream>
#include<conio.h>
#include<stdio.h>
using namespace std;
void sort1(int*,int);

int main()
{int ptr[50];
int x,i;
cout<<"Enter a number"<<endl;
cin>>x;
cout<<"Enter array you want to print"<<endl;
for(i=0;i<x;i++)
    cin>>ptr[i];
 sort1(ptr,x);
}

void sort1(int *ptr,int data)
{int i,j,temp;
for(j=0;j<data-1;j++)
 for(i=0;i<data-1-j;i++)
  if(ptr[i]<ptr[i+1])
  { }
  else
  {temp=ptr[i+1];
  ptr[i+1]=ptr[i];
  ptr[i]=temp;
  }
  for(i=0;i<data;i++)
    cout<<ptr[i]<<" ";
}
*/
