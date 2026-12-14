/*
#include<conio.h>
#include<stdio.h>
 nat_no(int);
void main()
{int x;
printf("enter a number");
scanf("%d",&x);
nat_no(x);
    getch();
}
 nat_no(int n)
{
    if(n>0)
    {
        nat_no(n-1);
        printf("%d ",n);
    }
}
*/
/*                       Q1
#include<conio.h>
#include<stdio.h>
 nat_no(int);
void main()
{int x;
printf("enter a number");
scanf("%d",&x);
nat_no(x);
    getch();
}
 nat_no(int n)
{
    int s;
    if(n>0)
    {
       s=1+nat_no(n-1);
        printf("%d ",s);
        return s;
    }
}
*/

#include<conio.h>
#include<stdio.h>
void  bin(int);
void main()
{
   int i;
   printf("Enter a number");
   scanf("%d",&i);
    bin(i);
}
void bin(int i)
{
    if(i>0)
      {
          if(i%2==0)
            printf("0");
          else
            printf("1");
      }
      i=i/2;
      bin(i);
}
