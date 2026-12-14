int main()
{
    printf("AMAN");
}
/*
#include<conio.h>
#include<stdio.h>
void swap(int *,int *);
int main()
{
    int a,b;
    printf("Enter two number");
    scanf("%d%d",&a,&b);
    swap(&a,&b);
    printf("%d %d",a,b);
}
void swap(int *a,int *b)
{
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
}
*/
/*
#include<conio.h>
#include<stdio.h>
struct book
{
    int bookid;
    char title[20];
    float price;
};
main()
{
 struct book b1={100,"AMAN",20.3};
 printf("%d\n",b1.bookid);
 printf("%s\n",b1.title);
 printf("%f\n",b1.price);
struct book b2,b3;
scanf("%d",&b2.bookid);
strcpy (b2.title,"AMAN KUMAR");
fflush(stdin);
gets(b2.title);
scanf("%f",&b2.price);
printf("%d\n",b2.bookid);
printf("%s\n",b2.title);
printf("%f\n",b2.price);
}
*/
/*
#include<conio.h>
#include<stdio.h>
struct employee
{
    int empid;
    char name[20];
    float price;
};
int main()
{
    struct employee e1,e2,e3;
    scanf("%d",&e1.empid);
    fflush(stdin);
    gets(e1.name);
    scanf("%f",&e1.price);
    printf("\n%d \n %s \n%f",e1.empid,e1.name,e1.price);
}
*/

#include<conio.h>
#include<stdio.h>
struct date
{
    int day,month,year;
};
int mian()
{
    struct date d1;
   /* scanf("%d",&d1.day);
    scanf("%d",&d1.month);
    scanf("%d",&d1.year);
   */ printf("%d//%d//%d",d1.day,d1.month,d1.year);
}


