#include <stdio.h>
#include <stdlib.h>

int main()
{
   int choice,a,b,s;
   printf("\n1. sum");
   printf("\n2. odd number");
   printf("\n3. N natural number");

   printf("\n Enter your choice");
   scanf("%d",&choice);

  switch(choice)
  {
 case 1:
      printf("\n enter your choice");
   scanf("%d%d",&a,&b);
   s=a+b;
   printf("sum is %d",s);
   break;



 case 2:
    printf("enter a no.");
    scanf("%d",&a);
    if(a%2==0)
        printf("even no.");
    else
        printf("odd no.");
    break;


 case 3:
    printf("enter a number");
    scanf("%d",&a);
    for(b=1;b<=a;b++)
        printf("%d",b);
        break;
  }
}
