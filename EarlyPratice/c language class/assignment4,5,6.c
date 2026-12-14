//ASSINGNMENT 4
//Q1
/*
int main()
{
    int x;
    for(x=1;x<=10;x++)
        printf("%d ",x);
}
*/

//Q13
/*
int main()
{
    int x,n;
    printf("enter a number");
    scanf("%d",&n);
    for(x=1;x<=n;x++)
        printf("%d ",x*x);
        printf("\nI");
}
*/

//14
/*
int main()
{
    int x,n,y;
    printf("enter a number");
    scanf("%d",&n);
    for(x=1,y=0;x<=n;x++)
    {y=y+x;

    }
     printf("%d ",y);
}
*/
//3
/*
int main()
{
    int x,n,y;
    printf("enter a number");
    scanf("%d",&n);
    for(x=1,y=0;x<=n;x++)
    {y=y+x*x*x;
    }
     printf("%d ",y);
}
*/
//4
/*
int main()
{
    int x,n,y;
    printf("enter a number");
    scanf("%d",&n);
    for(x=0,y=0;x<n;x++)
    {y=y+(2*x+1);
    printf("%d ",y);
    }
     printf("%d ",y);
}
*/
//6
/*
int main()
{
    int x,n,y;
    printf("enter a number");
    scanf("%d",&n);
    for(x=0,y=0;n>0;++x)
    {y=n/10;
    n=y;
    }
    printf("%d",x);
}
*/
//ASSINGMENT 5 Q6 ,  SIR THIS PROGRAM IS NOT RUNNING WHY?
int main()
{
    int x,n,y,a,z;
    printf("enter a number");
    scanf("%d",&n);
    for(x=0,y=0,a=0,z=0;n>0;++x)
    {y=n/10;
    z=n%10
    n=y;
    a=a+z;
    }
    printf("%d",a);
}
