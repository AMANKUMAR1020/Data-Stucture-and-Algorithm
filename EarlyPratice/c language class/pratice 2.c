#include<conio.h>
#include<stdio.h>
void fun2(int);
void fun1(int);
void fun3(int);
void fun4(int);
void fun5(int);
void fun6(int);
int fun7(int);
int fun8(int);
int fun9(int);
int fun10(int);
int fun11(int);
int fun12(int);//..............................NOT COMPLETED
int fun13(int);//..............................NOT COMPLETED
void fun14(int);
int fun15_1(int);
int count (int);
int fun16(int);
void main()
{
    int n,a;
    printf("enter a number");
    scanf("%d",&n);
    //fun2(n);
    //fun1(n);
    //fun3(n);
    //fun4(n);
    //fun5(n);
    //fun6(n);
    //fun7(n);
    //fun8(n);
    //fun9(n);
    //fun11(n);
    //fun12(n);
    //fun13(n);
    //fun14(n);
    //fun15_1(n);
    a=fun15(n);
   printf("%d",a);
}

void fun2(int y)
{
   if(y>0)
   {
    printf("%d ",y);
    fun2(y-1);
   }
}
void fun1(int y)
{
   if(y>0)
   {
       fun1(y-1);
    printf("%d ",y);
   }
}

void fun3(int n)
{
   if(n>0)
   {
       fun3(n-1);
    printf("%d ",2*n);
   }
}
 void fun4(int n)
 {
     if(n>0)
     {
         printf("%d ",2*n);
         fun4(n-1);
     }
 }
void fun5(int n)
{
    if(n>0)
    {
        fun5(n-1);
        printf("%d ",2*n-1);
    }
}

void fun6(int n)
{
    if(n>0)
    {
        printf("%d ",2*n-1);
        fun6(n-1);
    }
}
 int fun7(int n)
 {
     int x;
     if(n>0)
     {
         x=n+fun7(n-1);
         return x;
     }
     if(x==0)
        return 0;
 }
int fun8(int n)
{
    int x;
    if(n>0)
    {
    x=2*n+fun8(n-1);
    return x;
    }
    if(n==0)
        return 0;
}
int fun9(int n)
{
    int x;
    if(n>0)
    {
    x=(2*n-1)+fun9(n-1);
    return x;
    }
    if(n==0)
        return 0;
}
int fun10(int n)
{
    int x;
    if(n>0)
    {
    x=n*n+fun10(n-1);
    return x;
    }
    if(n==0)
        return 0;
}
int fun11(int n)
{
    int x;
    if(n>0)
    {
    x=n%10 + fun11(n/10);
    return x;
    }
    if(n==0)
        return 0;
}
int fun12(int n)
{
   if(n>0)
   {
        int i,x=1;
    for(i=0;n<=x;++i)
    {
        if(n<=x)
            {
                if(n==x);
                printf("!");
                n=n-x/2;
                fun12(n);
            }
        else
        printf("0");
         x=x*2;
    }
   }
}
void fun14(int n)
{
 if(n>0)
 {int x;
x=n%10;
printf("%d",x);
fun14(n/10);
 }
}
int fun15_1(int n)
{
    int i,b,c=0,x;
    i=count(n);
    for(b=0;b<=i;++b)
    {
        x=n%10;
        n=n/10;
        c=c+x^i;
    }
    return c;
}
int count (int n)
{
    int i;
    for(i=0;n;++i)
        n=n/10;
    return i;
}
