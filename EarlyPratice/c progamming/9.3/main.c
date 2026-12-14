#include <stdio.h>
#include <stdlib.h>
/*take something return noting*/
void main()
{
    int x,y;
void add(int,int);
    printf("enter two number",x,y);
    scanf("%d%d",&x,&y);
    add(x,y);           //Actual Argument :Call by Value
}
void add(int a, int b) // Formal Arguments
{
    int c;
    c=a+b;
printf("sum of %d and %d is %d ",a,b,a+b);

}

