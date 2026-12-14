/*
//Q1
#include<conio.h>
#include<stdio.h>
struct book
{
    int bookid;
    char title[20];
    float price;
};
void swap(int *,int *);
void main()
{

    int x,y;
    printf("Enter two number");
    scanf("%d%d",&x,&y);
    swap(&x,&y);
    printf("%d %d",x,y);

struct book b1,b2;
scanf("%d",&b1.bookid);
fflush(stdin);
gets(b1.title);
scanf("%d",&b1.price);
printf("%d ",b1.bookid);
printf("%s ",b1.title);
printf("%f",b1.price);
}
void swap(int *a,int *b)
{
    int t;
    t=*a;
    *a=*b;
    *b=t;
}
*/
/*
#include<stdio.h>
#include<conio.h>
int put(int x,int y);
struct qurd
{
  int x,y;
};
int main()
{
    int r;
 struct qurd q1;
 scanf("%d%d",q1.x,q1.y);
 printf("%d %d",q1.x,q1.y);
 r=put(q1.x,q1,y);
 printf("%d",r);
}

int put(int x,int y)
{
    if(q1.x>0&&q1.y>0)
        return 1;
    if(q1.x<0&&q1.y>0)
        return 2;
    if(q1.x<0&&q1.y<0)
        return 3;
    if(q1.x>0&&q1.y<0)
        return 4;
}
*/
#include<stdio.h>
#include<conio.h>
int t(struct qurd);
struct qurd
{
  int x,y;
};
int main()
{
    int r;
 struct qurd q1;
 scanf("%d%d",q1.x,q1.y);
 printf("%d %d",q1.x,q1.y);
 r=t(q1);
 printf("%d",r);
}

int t(struct qurd q2)
{
    if(q2.x>0&&q2.y>0)
        return 1;
    if(q2.x<0&&q2.y>0)
        return 2;
    if(q2.x<0&&q2.y<0)
        return 3;
    if(q2.x>0&&q2.y<0)
        return 4;
}

