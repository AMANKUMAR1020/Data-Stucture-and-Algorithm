#include <stdio.h>
#include <stdlib.h>
/*#include<conio.h>*/
/*takes nothing return noting*/
main()
{
   void add(void);
   add();
}
void add()
{
    int a,b,c;
    printf ("enter two no.");
    scanf("%d%d",&a,&b);
    c=a+b;
    printf ("sum is %d",c);

}
