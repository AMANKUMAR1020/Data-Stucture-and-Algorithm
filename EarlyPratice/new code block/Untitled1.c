#include<conio.h>
#include<stdio.h>
#include<string.h>
int len(char c);
void main()
{
    char a[20];
    int c;
    gets(a);
    c=len(a);
    printf("%d",c);
     return 0;
}
int len(char c[])
{
    int i;
    for(i=0;c[i];i++);
    return i;

}

/*
void display(int a[],int s)
{
    int i;
    for(i=0;i<s;i++)
        printf(" %d",a[i]);
}
*/
