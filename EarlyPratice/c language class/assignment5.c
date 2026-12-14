/*
main()                        //Q1
{
    int x,y,n;
    printf("enter a number");
    scanf("%d",&n);
    for(x=1,y=0;x<=n;++x)
    {
        y=x*x+y;

    }
 printf("%d",y);
}
*/
/*                           //Q1
void main()
{
    int x=1,y=0,n;
    scanf("%d",&n);
    while(x<=n)
    {
        y=y+x*x;
        ++x;
    }
printf("%d",y);
}
*/
/*
main()                        //Q2
{
    int x=1,y=0,n;
    printf("enter a number");
    scanf("%d",&n);
    do
    {
    y=x*x*x+y;
    ++x;
    } while(x<=n-1);
printf("%d",y);
}
*/
/*
main()                     //Q3 COMPLETED
{
    int x,y,n;
    printf("Enter a number");
    scanf("%d",&n);
    for(x=0,y=0;x<=n-1;++x)
    {
        y=x*2+1+y;
    }
printf("%d",y);
}
*/
 /*                   //Q4 COMPLETED
main()
{
    int x,y,n;
    printf("Enter a number");
    scanf("%d",&n);
    for(x=1,y=1;x<=n;++x)
    {
        y=x*y;
    }
    printf("%d",y);
}
*/
/*                            //Q5
void main()
{
    double n,x;
    printf("enter a number");
    scanf("%d",&n);
    for(x=0;n;++x)
    n=n/10.0;
        printf("%lf",x);
}
*/
/*                         Q6 COMPLETED
 int main()
{
    int a,x,z,y,n;
    printf("enter a number");
    scanf("%d",&n);
    for(z=0,y=0;n>0;)
    {y=n/10;
    a=n%10;
    n=y;
    z=z+a;
    printf("%d",z);
    }

}
*/
  /*                     //Q7
int main()
{
    int i,n;
    printf("Enter a number");
    scanf("%d",&n);
    for(i=1;n;i++)
    {
        printf("%d",n%10);
        n=n/10;
    }

}
*/
/*                               //Q8
int main()
{
    int x,y,n;
    printf("enter a number to see that table");
    scanf("%d",&n);
    printf("enter a number from where you want start");
    scanf("%d",&x);
    printf("enter a number from where you want end");
    scanf("%d",&y);
    for(;x<=y;++x)
    {
        printf("%d\n",x*n);
    }
}
*/

/*                                //Q9
int main()
{
   int x,y,z,n;
   printf("Enter a number");
   scanf("%d",&n);
   for(x=0,y=1;n>0;--n)
   {
       z=x+y;
       x=y;
       y=z;
       printf("%d ",z);
   }

}
*/
/*                                             //Q10
int main()
{
   int x,y,z,n;
   printf("Enter a number");
   scanf("%d",&n);
   for(x=0,y=1,z=0;n-1>0;--n)
   {
       z=x+y;
       x=y;
       y=z;
   }
printf("%d ",z);
}
*/
/*                                 //Q11
int main()
{
   int x,y,z,n,a=0;
   printf("Enter a number");
   scanf("%d",&n);
   for(x=0,y=1;z<=n;n)
   {z=x+y;
    x=y;
    y=z;
if(n==z)
break;
   }
   if(n==z)
   printf("%d yes",n);
   else
    printf("%d no",n);

}
*/
