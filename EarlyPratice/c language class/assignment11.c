/*
#include<stdio.h>                 //Q1
void main()
{
    int a[10],s,i;
    float avg;
    printf("enter ten number");
    for(i=0;i<10;i++)
    {
        scanf("%d",&a[i]);
        s=s+a[i];
    }
    avg=s/10.0;
    printf("%f",avg);
}
*/
/*                      //Q2
#include<stdio.h>
void main()
{
    int a[10],s,i;
    float avg;
    printf("enter ten number");
    for(i=0;i<=9;i++)
    {
        scanf("%d",&a[i]);
        s=s+a[i];
    }
printf("%f",s);
}
*/
/*                           //Q3
#include<stdio.h>
void main()
{
    int a[10],s,i,j;
    printf("enter ten number");
    for(i=0;i<=9;i++)
    {
        scanf("%d",&a[i]);
        if(a[i]%2)
            s=s+a[i];
        else
            j=j+a[i];
    }
    printf("sum of odd is %d and even is %d",s,j);
}
*/
/*                      //Q4
#include<stdio.h>
void main()
{
    int a[10],s=0,y,i;
    printf("enter ten number");
    for(i=0;i<=9;i++)
    {
    scanf("%d",&a[i]);
    y=a[i];
    if(y>s)
        s=y;
    else
        s;
    }
    printf("%d",s);
}
*/
/*                         //Q5
#include<stdio.h>
void main()
{
    int a[10],s=0,i,y;
    printf("enter ten number");
    for(i=0;i<=9;i++)
    {
        scanf("%d",&a[i]);
        y=a[i];
        if(s==0)
            s=y;
        else
            if(y>s)
            s;
        else
            s=y;
    }
    printf("%d",s);
}
*/
  //....................Q6
#include<conio.h>
#include<stdio.h>
void sort(int*,int);
int main()
{
    int a[5],i;
    for(i=0;i<5;i++)
    scanf("%d",&a[i]);
    sort(a,5);
}
void sort(int *b,int size)
{
    int i,j,temp;
    for(j=0;j<size;j--)
    {for(i=0;i<size-1-j;i++)
      {if(b[i]<=b[i+1])
      {
      }
      else
      {temp=b[i+1];
       b[i+1]=b[i];
       b[i]=temp;
      }
      }
    }
 for(i=0;i<size;i++)
    printf("%d ",b[i]);
}
