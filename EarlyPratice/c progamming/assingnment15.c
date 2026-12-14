/*
#include<conio.h>
#include<stdio.h>
void crp(char a[],char b[]);
//void crp1(char b[],int size);
void main()
{
    char b[50],a[50];
    int i;
    gets(a);
    gets(b);
    crp(a,b);
   // crp(b,50);
}
void crp(char a[],char b[])
{
int i;
for(i=0;a[i]||b[i]!='\0';i++)
{
    if(a[i]==b[i])
    {
    }
    else
    {
     if(a[i]>b[i])
           {
                printf("1");
                break;
           }
     else
       {
            printf("-1");
            break;
       }
    }
}
 if(a[i]==b[i])
        printf("0");
}
*/
/*
void rev(char b[],int size)
{
    int i;
    for(i=0;b[i]!='\0';i++);
        rev1(b,i);
}
void rev1(char b[],int j)
{
    int i,x;
    for(i=0;i<=j/2;i++)
        if(b[i]==b[j-1-i])
        {

        }
            else
    {printf("NO");
    break;
    }
    printf("YEs");

}
*/
/*
#include<stdio.h>
#include<conio.h>
//int cmp(char a,char b);
int main()
{
char a[5],b[10],e[5];
int l,c,d;
printf("Enter two sting");
// gets(a);

 for(c=0;c<=9;c++)
  scanf("%c",&b[c]);
 for(c=0;b[c]!='\0';c++)
    printf("%c",b[c]);
 //for(d=0;b[d]!='\0';d++);
 //scanf("%c",b[d]);
 //for(c=0;a[c]!='\0';c++)
 //printf("%c",a[c]);
//printf("%d %d",c,d);
}
/*
int cmp(char a,char b)
{
   int i;
   for(i=0;a[i]||b[i]!='\0';i++)
   if(a[i]==b[i]);
    else
        {if(a[i]>b[i])
           return -1;
          else
            return 1;
        }
            return 0;
}
*/
/*
#include<conio.h>
#include<stdio.h>
int len(char a[],int size);
void main()
{   int i;
    char a[50];
    i=len(a,50);
    printf("%d",i);
}
int len(char a[],int size)
{
    int i;
    gets(a);
    for(i=0;a[i]!='\0';i++);
    return i+1;
}
*/
/*
#include<conio.h>
#include<stdio.h>
int cv(char a[],int size);
void main()
{   int i;
    char a[50];
    i=cv(a,50);
    printf("%d",i);
}
int cv(char a[],int size)
{
    int i,j=0;
    gets(a);
    for(i=0;a[i]!='\0';i++)
    {if(a[i]=='a'||a[i]=='e'||
       a[i]=='i'||a[i]=='u'||
       a[i]=='o'||a[i]=='A'||
       a[i]=='E'||a[i]=='I'||
       a[i]=='O'||a[i]=='U' )
        j=j+1;
}
    return j;
}
*/
/*
#include<conio.h>
#include<stdio.h>
void upr(char a[],int size);
void main()
{   int i;
    char a[50];
    upr(a,50);

}
void upr(char a[],int size)
{
    int b[50];
    int i;
    gets(a);
    for(i=0;a[i]!='\0';i++)
    {b[i]=a[i];
    b[i]=b[i]+32;
    printf("%c",b[i]);
    }
}
*/
 /*                         //>>>>>>>>>>>>>>
#include<conio.h>
#include<stdio.h>
void rev(char b[],int size);
void rev1(char b[],int j);
void main()
{
    char b[50];
    int i;
    gets(b);
    rev(b,50);
}
void rev(char b[],int size)
{
    int i;
    for(i=0;b[i]!='\0';i++);
        rev1(b,i);
}
void rev1(char b[],int j)
{
    int i,x;
    for(i=0;i<=j/2;i++)
    {
        x=b[i];
        b[i]=b[j-1-i];
        b[j-1-i]=x;
    }
    for(i=0;i<j;i++)
        printf("%c",b[i]);

}
*/
/*
#include<conio.h>
#include<stdio.h>
void rev(char b[],int size);
void rev1(char b[],int j);
void main()
{
    char b[50];
    int i;
    gets(b);
    rev(b,50);
}
void rev(char b[],int size)
{
    int i;
    for(i=0;b[i]!='\0';i++);
        rev1(b,i);
}
void rev1(char b[],int j)
{
    int i,x;
    for(i=0;i<=j/2;i++)
        if(b[i]==b[j-1-i])
        {

        }
            else
    {printf("NO");
    break;
    }
    printf("YEs");

}
*/
/*
#include<conio.h>
#include<stdio.h>
void anum(char a[],int size);
void main()
{
    char a[50];
    int i;
    gets(a);
    anum(a,50);
}
void anum(char a[],int size)
{
    int i;
    for(i=0;a[i]!='\0';i++);
       {if(49<a[i])
            {
            }
        else
            {printf("No");
            }
       }
       if(49<a[i])
       {printf("Yes");
       }
}
*/
/*
void rev1(char b[],int j)
{
    int i,x;
    for(i=0;i<=j/2;i++)
        if(b[i]==b[j-1-i])
        {

        }
            else
    {printf("NO");
    break;
    }
    printf("YEs");

}
*/

#include<conio.h>
#include<stdio.h>
void co(char a[],char size);
void main()
{
    char a[50],size;
    int i;
    printf("Enter letter");
    scanf("%c",&size);
    printf("Enter word");
    gets(a);
    co(a,size);
}
void co(char a[],char size)
{
    int i,j=0;
    for(i=0;a[i]!='\0';i++);
       {if(a[i]==size)
            {j=j+1;
            }
       }
       printf("%d",j);
}
