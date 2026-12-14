/*
#include<conio.h>
#include<stdio.h>
int hcf(int,int);
int lcm(int,int);
void main()
{
    int n,x,o;
    printf("Enter a number");
    scanf("%d%d",&n,&o);
    //hcf(n,o);
    x=lcm(n,o);
    printf("%d",x);
}
int hcf(int n,int o)
{
      if(o==0)
        return n;
     else
     return hcf(o,n%o);
}
int lcm(int n,int o)
{
    static int multiple = 0;
    multiple+=o;
    if((multiple%n==0)&&(multiple%o==0))
    {
        return multiple;
    }
    else
    {
        return lcm(n,o);
    }
}
*/
//........................................NOT COMPLETED
/*
#include<conio.h>
#include<stdio.h>
void count(int,int,int)
void main()
{
    int n,i;
    int a[10];
    printf("Enter the size of array");
       scanf("%d",&n);
       printf("Enter array");
       for(i=0;i<=n-1;++i)
        scanf("%d",a[i]);
       printf("your answer is");
       count(a,0,n);
       return 0;
}
void count(int b[],int start, int len)
{
    if(start>=len)
        return;
    printf("%d",b[start]);
    count(b,start+1,len);
}
*/
/*
#include<conio.h>
#include<stdio.h>
void count(int,int)
void main()
 {
    int a[10];
    printf("Enter array");
    count(a,10);
 }
void count(int b[],int len)
{
    int i;
    for(i=0;i<=len-1;++i)
  {
    scanf("%d",b[i]);
    printf("%d",b[i]);
  }
}
*/
/*                  .............Qfun15
#include<conio.h>
#include<stdio.h>
int fabi(int,int);
int n;
void main()
{
    int a=0,b=1;
    printf("enter a number");
    scanf("%d",&n);
    fabi(a,b);
}
int fabi(int a,int b)
{
    int c;
    if(n==0)
        return 0;
    if(n>0)
    {
        int c;
        --n;
        c=a+b;
        printf("%d ",c);
        return fabi(b,c);
    }
}
*/
/*
#include<conio.h>
#include<stdio.h>
int power (int,int);
int n;
void main()
{
     int x;
    printf("Enter enter the name ");
      scanf("%d%d",&n,&x);
      power(n,x);
}
int power (int n,int x)
{
    int a,b,c;
    a=x;
    c=x;
    if(a=c)
        b=1;
    if(a>0)
    {
        b=n*b;
    printf("%d ",b);
    return power(b,--x);
    }

}
*/
/*
#include<conio.h>
#include<stdio.h>
int array (int,int);
void main()
{
     int a[10];
    printf("Enter enter number ");
     // scanf("%d%d",&n,&x);
     // scanf("%d",&a[i]);
      power(a,10);
}
int array (int a[],int x)
{
    int i;
    if()
    if(i>x-1)
        return 0;
    else
}
*/
/*
#include<conio.h>
#include<stdio.h>
void main()
{
    int a[10],i;
    printf("Enter ten number");
    for(i=0;i<=9;++i)
     scanf("%d",&a[i]);
   for(i=0;i<=9;++i)
    printf("%d ",a[i]);
   }
*/
/*
#include<conio.h>
#include<stdio.h>
void main()
{
    int a[10],i;
    printf("Enter ten number");
    for(i=0;i<=9;++i)
     scanf("%d",&a[i]);
   for(i=0;i<=9;++i)
    if(a[i]>=0)
        printf("%d ",a[i]);
}
*/
/*
#include<conio.h>
#include<stdio.h>
void main()
{
    int a[5],i,x,b,c=0;
    printf("Enter ten number");
    for(i=0;i<=4;++i)
    scanf("%d",&a[i]);
    while(c<=4)
  {  for(i=0;i<=4-c;++i)
     {  if(i==0)
     x=a[0];
    if(a[i]>=x)
        x=a[i];
    else
        x;
     }
        b=a[4-c];
        a[4-c]=x;
        printf("%d ",a[4-c]);
      c++;
  }
  }
*/
/*
#include<conio.h>
#include<stdio.h>
void main()
{
    int a[10],i,b=0;
    printf("Enter ten number");
    for(i=0;i<=9;++i)
    {scanf("%d",&a[i]);
      if(a[i]<=0)
      ++b;
    }
      printf("%d",b);

  }
*/
/*
#include<conio.h>
#include<stdio.h>
void main()
{
    int a[10],i,b[10];
    printf("Enter ten number");
    for(i=0;i<=9;++i)
    {
        scanf("%d",&a[i]);
    b[i]=a[i];
    printf("%d",b[i]);
    }
}
*/
#include<conio.h>
#include<stdio.h>
void main()
{
    int a[5],i,b,c,d;
    printf("Enter ten number");
    for(i=0;i<=4;++i)
    scanf("%d",&a[i]);
    printf("Enter num and psition");
    scanf("%d%d",&b,&c);
    for(i=0;i<4;++i)
    {if(i<=c)
        printf("%d ",a[i]);
    if(i==c)
       {a[i]=b;
    printf("%d ",a[i]);
    }
    if(i>=c)
        a[1+i]=a[i];
         d=a[1+i];
    printf("%d ",d);

        if(i==4)
        break;
       }
}

