#include <stdio.h>
#include <stdlib.h>

/*int main()
{
   int i=1;
   while(i<=5)
   {
       printf("aman");
       i++;

   }

}*/

/*int main()
{
    int i=1;
    do
    {
        printf("aman");
        i++;
    }
    while(i<=5);
}*/
/*int main ()
{
    int i;
    for(i=1;i<=5;i++)
    {
        printf("aman");
    }
}*/
int main()
{
   int i=1;
   while(i<=5)
   {
       printf("enter a no.");
       scanf("%d",&i);
       if(i>0)
        break;
       i++;

   }
   i==6?printf("ends normally"):printf("applied break");

}
