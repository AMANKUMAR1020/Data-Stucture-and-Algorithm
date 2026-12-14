#include<conio.h>
#include<iostream>
using namespace std;
void Merge_sort(int a[],int left,int right);
void sort_new(int a[],int left,int mid,int right);

//<<<<<<<<<<<<<          YOU    FAIL        >>>>>>>>>>


int main()
{
    int a[10]= {14,25,36,74,58,96,32,56,20,10};
    int left,right,mid;
    left=0;
    right=9;
    mid=(left+right)/2;
    for(int i=0; i<=right; i++)
        cout<<a[i]<<"  ";
    cout<<endl;
    Merge_sort(a,left,right);

    for(int i=0; i<=right; i++)
        cout<<a[i]<<"  ";
}
void Merge_sort(int a[],int left,int right)
{
    int mid;
    if(left<right)//if(left!=right)
    {
        mid=(left+right)/2;

        Merge_sort(a,left,mid);

        Merge_sort(a,mid+1,right);

        sort_new(a,left,mid,right);
    }
}

void sort_new(int a[],int left,int mid,int right)
{
    int L[mid-left+1],R[right-mid],i,j,k;

    for(i=0; i<mid-left+1; i++)
        L[i]=a[left+i];

    for(j=0; j<right-mid; j++)
        R[i]=a[mid+1+j];

    for(k=left,i=0,j=0; i<mid-left+1&&j<right-mid; k++)
    {
        if(L[i]<R[j])
        {
            a[k]=L[i];
            i++;
        }
        else
        {
            a[k]=R[j];
            j++;
        }
    }
    while(i<mid+1-left)
    {
        a[k]=L[i];
        i++;
        k++;
    }
    while(j<right-mid)
    {
        a[k]=R[j];
        j++;
        k++;
    }
}
/*
#include<conio.h>
#include<iostream>
using namespace std;
//void Merge_sort(int *a,int left,int right,int mid);
//void Merge_sort(int a[],int left,int mid,int right);
//void sort_new(int a[],int left,int mid,int right);

      //<<<<<<<<<<<<<          YOU    FAIL      >>>>>>>>>>


int main()
{
    int a[10]= {14,25,36,74,58,96,32,56,20,10};
    int left,right,mid;
    left=0;
    right=9;
    mid=(left+right)/2;
    for(int i=0; i<=right; i++)
        cout<<a[i]<<"  ";
        cout<<endl;
    Merge_sort(a,left,mid,right);

    for(int i=0; i<=right; i++)
        cout<<a[i]<<"  ";
}
void Merge_sort(int a[],int left,int mid,int right)
{
    if(left<right)//if(left!=right)
    {
        int x=right;
        Merge_sort(a,left,(left+x)/2,mid);
        //  sort_new(a,left,right,mid);
        Merge_sort(a,mid+1,(mid+1+right)/2,right);
    sort_new(a,left,mid,right);}
}

void sort_new(int a[],int left,int mid,int right)
{
    int temp;
    while(left<=mid&&(mid+1)<=right&&left!=right)
    {
        if(a[left]<=a[mid+1])
            ++left;
        else
        {
            temp=a[mid+1];
            a[mid+1]=a[left];
            a[left]=temp;
            mid++ + 1;
        }
    }
}
*/
/*
void Merge_sort(int *a,int left,int right,int mid)
{ while(left!=right)
      {
          Merge_sort(a,left,(left+right)/2,mid/2);
        sort_new(a,left,right,mid);
        cout<<"AMAN";
        left=mid+1;
      Merge_sort(a,left,right,(left+right)/2);}
cout<<"AMAN ";
      sort_new(a,left,right,mid);
}

void sort_new(int *a,int left,int right,int mid)
{
    int temp;
    while(left<=mid&&(mid+1)<=right&&left!=right)
    {
        if(a[left]<=a[mid+1])
             ++left;
        else
            {
                temp=a[mid+1];
                a[mid+1]=a[left];
                a[left]=temp;
                mid++ + 1;
            }
    }
}
*/
/*
void Merge_sort(int *a,int left,int right,int mid)
{
    int i;
    int *c;
//    int *a;
    if(left==right)
    for(i=0;i<=right;i++);
    if(i==right+1)
    {cout<<"done ";}

    else
    {
        int c;
        right=mid;
        mid=(left+right)/2;
        Merge_sort(a, left, right, mid);
        sort_new(a,left,right,mid);
        /*c=sort_new(a,left,right,mid);
           a=c;*//*

        left=++mid;
        Merge_sort( a, left, right, mid);
         sort_new(a,left,right,mid);
        *//*a=sort_new(a,left,right,mid);*//*
        }
}

int* sort_new(int *a,int left,int right,int mid)
{
    int *b=new int[right];
    int p=0,i=left;

    while(left<=mid&&mid+1<=right)
    {
        if(a[i]<=a[mid+1])
        {
            b[p]=a[i];
            i++;
            p++;
        }
        else
        {
            b[p]=a[mid+1];
            mid+1+1;
            p++;
        }
    }
    for(int i=0;i<=right;i++)
       a[i]=b[i];
       return a;

}
*/
