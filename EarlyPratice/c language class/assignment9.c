
                           //Q1
#include<conio.h>
#include<stdio.h>
int area(int r);
void main()
{int s,r;
printf("enter radius");
scanf("%d",&r);
    s=area(r);
    printf("area is %d",s);
    getch();
}
int area(int r)
{
    int a;
    a=3.14*r*r;
    return(a);
}

/*                     //Q2
#include<conio.h>
#include<stdio.h>
float cerference(float r);
void main()
{ float a,s;
printf("enter radius");
scanf("%f",&a);
s=cerference(a);
printf("cerference is %f",s);
    getch();
}
float cerference(float r)
{
    float p;
    p=2*3.14*r;
    return (p);
}
*/
/*                         //Q3
#include<conio.h>
#include<stdio.h>
void count(int r);
void main()
{ int a;
printf("enter a number");
scanf("%f",&a);
count(a);
// printf("cerference is %f",s);
    getch();
}
void count(int r)
{
    int p;
    for(p=1;p<=r;p++)
    {
        printf("%d",p);
    }
}
*/
/*                           //Q3
#include<conio.h>
#include<stdio.h>
void count(int);
void main()
{ int x;
printf("enter a number");
scanf("%d",&x);
count(x);
// printf("cerference is %f",s);
    getch();
}
void count(int r)
{
    int p;
    for(p=1;p<=r;p++)
    {
        printf("%d",p);
    }
}
*/
/*                      //Q4
#include<conio.h>
#include<stdio.h>
void count(int);
void main()
{ int x;
printf("enter a number");
scanf("%d",&x);
count(x);
// printf("cerference is %f",s);
    getch();
}
void count(int r)
{
    int p;
    for(p=1;p<=r;p++)
    {
        printf("%d",2*p);
    }
}
*/
/*                        //Q5
#include<conio.h>
#include<stdio.h>
int count_sum(int);
void main()
{ int x,y;
printf("enter a number");
scanf("%d",&x);
y=count_sum(x);
printf("%d ",y);
// printf("cerference is %f",s);
    getch();
}
int count_sum(int r)
{
    int p,q,s;
    for(p=1,s=0;p<=r;p++)
    {
      q=p+s;
      s=q;
    }
    return(q);
}
*/
/*                     //Q6
#include<conio.h>
#include<stdio.h>
int square_sum(int);
void main()
{ int x,y;
printf("enter a number");
scanf("%d",&x);
y=square_sum(x);
printf("%d ",y);
    getch();
}
int square_sum(int r)
{
    int p,q,s;
    for(p=1,s=0;p<=r;p++)
    {
      q=p*p+s;
      s=q;
    }
    return(q);
}
*/
/*                        //Q7
#include<conio.h>
#include<stdio.h>
int odd_even(int);
void main()
{ int x,y;
printf("enter a number");
scanf("%d",&x);
y=odd_even(x);
printf("%d ",y);
    getch();
}
int odd_even(int r)
{
    if(r%2==0)
    return(1);
    else
        return(0);
}
*/
/*                      //Q8
#include<conio.h>
#include<stdio.h>
int factorial(int);
void main()
{ int x,y;
printf("enter a number");
scanf("%d",&x);
y=factorial(x);
printf("%d ",y);
    getch();
}
int factorial(int r)
{
    int a,b,c;
    for(a=1,b=1;a<=r;a++)
    {
        c=b*a;
        b=c;
    }
    return(c);
}
*/
 /*                         //Q9 COMPLETED
#include<conio.h>
#include<stdio.h>
int permutations(int,int);
void main()
{ int x,y,z;
printf("enter value of n :");
scanf("%d",&x);
printf("enter value of r :");
scanf("%d",&z);
y=permutations(x,z);
printf("%d ",y);
    getch();
}
int permutations(int r,int p)
{
    int a,b,c,d;
    for(a=1,b=1;r>=a;++a)
    {
        c=b*a;
        b=c;
    }
    for(a=1,b=1;r-p>=a;++a)
    {
        d=b*a;
        b=d;
    }
    c=c/d;
    return(c);
}
*/
 /*                    //Q10 COMPLETED
#include<conio.h>
#include<stdio.h>
int permutations(int,int);
void main()
{ int x,y,z;
printf("enter value of n :");
scanf("%d",&x);
printf("enter value of r :");
scanf("%d",&z);
y=permutations(x,z);
printf("%d ",y);
    getch();
}
int permutations(int r,int p)
{

    int a,b,c,d;
    for(a=r,b=1;r-p<a;--a)
    {
        c=b*a;
        b=c;
    }
    for(a=1,b=1;a<=p;++a)
    {
        d=b*a;
        b=d;
    }
    c=c/d;
    return(c);
}
*/
/*                          //Q11
#include<conio.h>
#include<stdio.h>
int prime(int);
void main()
{ int x,y;
printf("enter a number");
scanf("%d",&x);
y=prime(x);
printf("%d ",y);
    getch();
}
int prime(int r)
{
    int i,j;
    for(j=r;j<=r;j++)
     {
         for(i=2;i<=j;i++)
        {if(j%i==0)
        break;
        }
    if(j==i)
        return(1);
    else
        return(0);
     }
}
*/
 /*                     //Q12 COMPLETED
#include<conio.h>
#include<stdio.h>
int prime(int);
void main()
{ int x,y;
printf("enter a number");
scanf("%d",&x);
y=prime(x);
printf("%d ",y);
    getch();
}
int prime(int r)
{
    int i,j;
    for(j=r+1;j>r;j++)
{
         for(i=2;i<=j;i++)
    {    if(j%i==0)
        break;
    }

    if(j==i)
     break;
}
    return(i);
}
*/
 /*                               //Q13
#include<conio.h>
#include<stdio.h>
 prime(int,int);
void main()
{ int x,y;
printf("enter two number");
scanf("%d%d",&x,&y);
    prime(x,y);
    getch();
}
 prime(int r,int n)
{
    int i,j;
    for(j=r;j<=n;j++)
{
         for(i=2;i<=j;i++)
    {    if(j%i==0)
        break;
    }
    if(j==i)
     printf("%d ",j);
}
}                 //Wasted 14
*/
/*

#include<conio.h>
#include<stdio.h>
arm(int x);
arm1(int x,int y);
void main()
{
    int x,b;
    printf("Enter a number ");
    scanf("%d",&x);
    arm(x);
}
arm(int x)
{
    int i,y;
    y=x;
    for(i=0;x;i++)
        x=x/10;
     arm1(y,i);
}
    int arm1(int y,int i)
{

        int j,sum=1,sum1=0,r;
        for(j=0;j<=i;j++)
        {
            r=y%10;
        for(j=0;j<=i;j++)
        sum=sum*r;
        sum1=sum1+sum;
            y=y/10;
            sum=1;
        }
        printf(y==sum1?"yes":"no");

}
*/

 /*
                                   //Q14
#include<conio.h>
#include<stdio.h>
void main()
{
    int a,b;
printf("enter anumber");
    scanf("%d",&a);
    b=arm(a);
    printf("%d ",b);
    getch();
}
int arm(int a)
{
    int i,f,b,c,d,j,e;
    e=a;
    for(i=0;a;i++)
    {
        a=a/10;
    }
    f=i;
    for(i=0,b=0;e;++i)
    {
        b=e%10;
        e=e/10;
        for(j=1,c=1;j<=f;++j)
        {
        b=c*b;
         c=b;
        }
     d=d+b;
}
   return d;
}
*/
/*
#include<conio.h>
#include<stdio.h>
void main()
{
    int n,i,rem,n_rem=1,k,sum=0,m,j;
    printf("Enter a number");
    scanf("%d",&n);
    m=n;
    for(i=0;n;i++)
    n=n/10;
    for(j=1;j<=i;j++)
     {
         rem=m%10;
         m=m/10;
         for(k=1;k<=i;k++)
         {n_rem=n_rem*rem;
         //printf("%d ",n_rem);
         }
        sum=sum+n_rem;
        n_rem=1;
     }
     printf("%d",sum);
}
 */                      //Q15 incompleted
//                          ..........Q16  be solved question*/
/*
#include<conio.h>
#include<stdio.h>
void ve(int);
void main()
{
    int n,m,o;
    printf("enter total number and enter remove digit ");
    scanf("%d",&n);
    remove(n);
    //printf("%d ",o);
    getch();
}
void ve(int n)
{
    int m,i,dig=1,k,j=0,sum=0,rem;
    for(i=1;n;++i)
     {rem=n%10;
         n=n/10;
         j=j+1;
         for (k=1;k<j;k++)
         dig=dig*10;
         rem=rem*dig;
         sum=sum+rem;
      m=printf("%d ",sum);
    }

}
*/
/*                         //Q16
void main()
{
 int m=0,i,n=522522,dig=1,k,j=0,sum=0,rem;
printf("%d\n",n);
    for(i=1;n;++i)
     {rem=n%10;
         n=n/10;
         j=j+1;
         for (k=1;k<j;k++)
         dig=dig*10;
         rem=rem*dig;
         sum=sum+rem;
         m=m+sum;
      printf("%d ",m);
      dig=1;
      sum=0;
    }
    for(i=1;m;++i)
       {rem=m%10;
        m=m/10;
        if(rem==2)
        {}
        else
            printf("%d",rem);
       }
}

*/
