
/*
int ax(int *,int *);
struct qurd
{
    int x,y;
};
int main()
{
    int i;
    struct qurd *q1;
    i=ax(q1->x,q1->y);
    printf("%d",i);
}
int ax(int *a,int *b)
{
    if(*a>0&&*b>0)
        return 1;
    if(*a<0&&*b>0)
        return 2;
    if(*a<0&&*b<0)
        return 3;
    if(*a>0&&*b<0)
        return 4;
    if(*a==0||*b==0)
        return 0;
}
*/
/*
struct stu
{
    int roll;
    char a[20],add[20],sec;
    float marks;
};
int main()
{
    struct stu *s1,*s2;
    s1->roll=1;
    s2->roll=2;
    strcpy(s1->a[20],"AMAN KUAMR");
    strcpy(s1->add[20],"DHANBAD");
    strcpy(s1->sec,'A');
    strcpy(s2->a[20],"AMIT KUAMR");
    strcpy(s2->add[20],"BOKARO");
    strcpy(s2->sec,'B');
    s1->marks=230.3;
    s2->marks=8.011;
    printf("%d %s %s %c",s1->roll,s1->a,s1->add,s1->sec);
    printf("%d %s %s %c",s2->roll,s2->a,s2->add,s2->sec);
}

/*
void pri(int *,int);
int main()
{
    int a[4],i;
    for(i=0;i<4;i++)
    scanf("%d",&a[i]);//(a+i)
    pri(&a,4);
}
void pri(int *b,int size)
{
    int i;
    for(i=0;i<size;i++)
    printf("%d ",*(b+i));
}
*/
/*
int main()
{
    int i;
    char a[20],*b;
    gets(a);
    b=a;
   for(i=0;a[i];i++)
    printf("%c",*(b+i));
    printf(" %s",b);
}
*/
/*
int main()
{
    int *i,n,x=5;
    printf("%d ",x);
    i=&x;
    printf("%d ",i);
    *i=45;
    printf("%d ",x);
    printf("%d ",i);
    printf("%d ",*i);
}
*/
/*
int main()
{
    int i,*ptr,temp,n=4;
    ptr=malloc(n*sizeof(int));
for(i=0;i<n;i++)
    scanf("%d",(ptr+i));
for(i=0;i<n-1;i++)
{if(*(ptr+i)<=*(ptr+i+1))
{
}
else
{temp=*(ptr+i);
*(ptr+i)=*(ptr+i+1);
*(ptr+1+i)=temp;
    }

}
printf("%d",*(ptr+i));
 }
 free(ptr);
 */
/*
// Program to calculate the sum of n numbers entered by the user
#include <stdio.h>
#include <stdlib.h>

int main() {
  int n, i, *ptr, sum = 0;

  printf("Enter number of elements: ");
  scanf("%d", &n);

  ptr = (int*) malloc(n * sizeof(int));

  // if memory cannot be allocated
  if(ptr == NULL) {
    printf("Error! memory not allocated.");
    exit(0);
  }

  printf("Enter elements: ");
  for(i = 0; i < n; ++i) {
    scanf("%d", ptr + i);
    sum += *(ptr + i);
  }

  printf("Sum = %d", sum);

  // deallocating the memory
  free(ptr);

  return 0;
}

*/

/*
#include<conio.h>
#include<stdio.h>
void ass(int *,int size);
void main()
{
    int a[4],i;
    for(i=0;i<4;i++)
        {scanf("%d",&a[i]);
        }
    ass(a,4);
}
void ass(int *a,int size)
{
    int i;
    for(i=0;i<size;i++)
    {printf("%d\t",*(a+i));
    }
    for(i=0;i<size;i++)
    {printf("%d ",(a+i));
    }
    for(i=0;i<size;i++)
    {printf("%d ",&a[i]);
    }
    for(i=0;i<size;i++)
    {printf("%d ",a[i]);
    }
}
*/
/*
#include<stdio.h>
#include<conio.h>
struct axis
{
    int x,y;
};

int cd(axis b1.x,axis b1.y);
//typedef int ax;
main()
{
    struct axis *a1;
    scanf("%d",&(a1->x);
    scanf("%d",&(a1->y);
    printf("%d",cd(a1.x,a1.y));
}
int cd(axis b1.x,axis b1.y)
{
    if(b1.x>0&&b1.y>0)
        return 1;
    if(b1.x<0&&b1.y>0)
        return 2;
#include<stdio.h>
#include<conio.h>
    if(b1.x<0&&b1.y<0)
        return 3;
    if(b1.x>0&&b1.y<0)
        return 4;
    if(b1.x==0||b1.y==0)
        return 0;
}
*/
/*
enum month
{
    sun=1,mon,tue,wed,thru,fri,sat
};
main()
{
    enum month m1;
    m1=4;
    if(m1==wed)
        printf("%d",wed);
}
*/
/*
#include<conio.h>
#include<stdio.h>
int len(char *);
int main()
{
    int x,y;
    char a[20];
    gets(a);
    x=len(a);
    printf("%d",x);
}
int len(char *b)
{
    int i;
    for(i=0;*(b+i);i++);
        return i;
}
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
strcpy(b2.title,"AMAN");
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
/*
#include<stdio.h>
#include<conio.h>
int t(struct qurd);
struct qurd
{
  int x,y;
};
void main()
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
*/
