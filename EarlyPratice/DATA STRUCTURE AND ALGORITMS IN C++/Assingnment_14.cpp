#include<conio.h>
#include<iostream>
using namespace std;
void Quick_sort(int *a,int left,int rght);
int quick(int *a,int left,int right);
//void insertion(int*,int);
int main()
{
    int a[8]={70,60,50,40,30,20,10,80};
    for(int i=0;i<8;i++)
        cout<<a[i]<<"  ";
        cout<<"\n";
    Quick_sort(a,0,8);
    for(int i=0;i<8;i++)
        cout<<a[i]<<"  ";
// insertion(a,7);
}

void Quick_sort(int *a,int left,int right)
{
    int loc;
    loc=quick(a,left,right);
    if(left+1<loc)
        Quick_sort(a,left,loc-1);
    if(loc<right-1)
        Quick_sort(a,loc+1,right);
}

int quick(int *a,int left,int right)
{
    int loc,t;
    loc=left;
     //cout<<"done ";
    while(left<right)
    {
        while(left<right&&a[loc]<=a[right])
             --right;
        if(left==right)
            break;
        else
        {
            t=a[loc];
            a[loc]=a[right];
            a[right]=t;
            loc=right;
        }
        while(left<right&&a[loc]>=a[left])
            left++;
        if(left==right)
            break;
        else
        {
            t=a[loc];
            a[loc]=a[left];
            a[left]=t;
            loc=left;
        }
        return loc;

    }
}

void insertion(int *a,int data)
{
    int i,j,p,temp,r;
    for(i=1,p=1; i<data; i++)
    {
        temp=a[i];
        for(j=i-1; j>-1; j--)
        {
            if(a[j]>=temp)
            {
                if(p==1)
                {
                    a[i]=a[j];
                    p--;
                }
                else
                    a[j+1]=a[j];
            }
           else
            {
                r=j+1;
                if(a[j]<=temp)//if(r==i+1)
                break;
            }
        }
        if(j==-1)
            a[j+1]=temp;
        else
        {
            a[r]=temp;
           /* if(a[j]>a[j+1])
                break;8*/
        }
    }
        cout<<endl;
    for(int i=0;i<8;i++)
        cout<<a[i]<<"  ";
}
/*
#include<conio.h>
#include<iostream>
using namespace std;
void Quick_sort(int *a,int left,int rght,int loc);
//void insertion(int*,int);
int main()
{
    int a[7]={-1,34,-9,-67,90,32,78};
    for(int i=0;i<8;i++)
        cout<<a[i]<<"  ";
    Quick_sort(a,0,7,0);
    for(int i=0;i<8;i++)
        cout<<a[i]<<"  ";
// insertion(a,7);
}

void Quick_sort(int *a,int left,int right,int loc)
{
    int temp;
if (left==right)
    {cout<<"done"<<endl;}
 else
     {
         while(left!=right)
        {

        for(int i=right;a[loc]<a[right];right--)
         {
             cout<<" Aman "<<loc<<"  right "<<right;
         }
         // if(left==right)
        //     break;
        temp=a[right];
        a[right]=a[loc];
        a[loc]=temp;
        loc=right;

        for(int i=left;a[loc]>a[left];left++)
        {
            cout<<" Aman "<<loc<<"  left "<<left;
        }
        if(left==right)
          break;
        temp=a[left];
        a[left]=a[loc];
        a[loc]=temp;
        loc=left;
        /*temp=a[left];
        a[left]=a[temp];
        loc=left;

     }
     }
        Quick_sort(a,0,loc-1,0);
        Quick_sort(a,loc+1,right,loc+1);
}
*/
/*

void insertion(int *a,int data)
{
    int i,j,p,temp,r;
    for(i=1,p=1; i<data; i++)
    {
        temp=a[i];
        for(j=i-1; j>-1; j--)
        {
            if(a[j]>=temp)
            {
                if(p==1)
                {
                    a[i]=a[j];
                    p--;
                }
                else
                    a[j+1]=a[j];
            }
           else
            {
                r=j+1;
                if(a[j]<=temp)//if(r==i+1)
                break;
            }
        }
        if(j==-1)
            a[j+1]=temp;
        else
        {
            a[r]=temp;
           /* if(a[j]>a[j+1])
                break;8*//*
        }
    }
        cout<<endl;
    for(int i=0;i<8;i++)
        cout<<a[i]<<"  ";
}
*/
/*
//                       ORIGINAL          completed by ---selection--- methode
#include<conio.h>
#include<stdio.h>
#include<iostream>
using namespace std;

class mysort
{
private:
    int x;
public:
    void insertitem();
 //   void sort1(int*,int);
 //   void sort2(int*,int);
    void insertion_sort(int*,int);
    void show(int*,int);

};

void mysort::insertitem()
{
    int i,x,ptr[10];
    cout<<"Enter array you want to print"<<endl;
    cin>>x;
    for(i=0; i<x; i++)
    {cout<<"Enter number"<<endl;
        cin>>ptr[i];}
}
*/
/*
int main()
{
    mysort S;
    int x,i;
    cout<<"Enter a number"<<endl;
    cin>>x;
    int *ptr=new int[x];
    S.insertitem();
    S.sort3(ptr,x);
    S.sort1(ptr,x);
    S.sort2(ptr,x);
    S.show(ptr,x);
}

void mysort::show(int *ptr,int data)
{
    for(int i=0; i<data; i++)
        cout<<ptr[i]<<"  ";
}

void mysort::sort2(int *ptr,int data)
{
    int i,j,temp;
    for(j=0; j<data-1; j++)
    {
        temp=ptr[j];

        for(i=0+j; i<data; i++)
        {
            if(temp<=ptr[i])
            { }
            else
                temp=ptr[i];
        }

        for(i=0+j; i<data; i++)
            if(temp==ptr[i])
                break;

        ptr[i]=ptr[j];
        ptr[j]=temp;
    }
}

void mysort::sort1(int *ptr,int data)
{
    int i,j,temp,k;
    for(j=0; j<data-1; j++)
        for(i=0; i<data-1-j; i++)
            if(ptr[i]<ptr[i+1])
            {
                for(k=0; k<data-j; k++)
                    if(ptr[k]<ptr[k+1]&&k+1==data-j-1)
                    {
                        cout<<"done"<<" ";
                        break;
                    }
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
        {
            cout<<"done"<<" ";
            break;
        }
    for(i=0; i<data; i++)
        cout<<ptr[i]<<" ";
}
*/
