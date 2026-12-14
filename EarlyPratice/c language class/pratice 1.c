
/*
void main()
{
    int x;
    printf("enter a number");
    scanf("%d",&x);
    switch(x)
    {
        case 1:
        case 8:
        case 15:
        case 22:
        case 29:
        printf("sunday");
            break;
        case 2:
        case 9:
        case 16:
        case 23:
        case 30:
            printf("mon");
              break;
        case 3:
        case 10:
        case 17:
        case 24:
        case 31:
        printf("tue");
                 break;
        case 4:
        case 11:
        case 18:
        case 25:
        printf("wed");
                 break;
        case 5:
        case 12:
        case 19:
        case 26:
            printf("thrua");
            break;
        case 6:
        case 13:
        case 20:
        case 27:
            printf("friday");
            break;
        case 7:
        case 14:
        case 21:
        case 28:
            printf("saturday");
              break;
    }
}
*/
/*
void main()
{
    char x;
    printf("enter a char");
    scanf("%c",&x);
    switch(x)
{
case 'a' ... 'f':
    printf("You");

case 'g' ... 'k':
    printf("me");

}
}
*/
/*
void main()
{
    int x;
    printf("enter a char");
    scanf("%d",&x);
    switch(x)
{
case -99 ... 0:
    printf("You");
case 1 ... 99:
    printf("me");
}
}
*/
/*
void main()
{
    int x;
    printf("enter a num");
    scanf("%d",&x);
    switch(x<0)
{
case 1:
    printf("You");
case 0:
    switch(x>0)
{
    case 1 ... 99:
    printf("me");

}
}
}
...................................LOOP >>>>>>>>>>>>>>>>>>>>>>>>
*/
/*
void main()
{
    char x;
    scanf("%c",&x);
    printf("enter a hexadecimal");
 //   printf("\n%d",x-55);
if(91<='A'<=122)
{
    while(65<=x<=90)
    {

        j+=1;
        break;
    }
}
}
*/
/*
void main ()
{
    int x,i,n,j;
    scanf("%c",&x);
    for(i=0;x;i++)
    {
        scanf("%c",&x);
        n=x%10;
        x=x/10;
        j=printf("%d",n);
       // printf("%d",j);
    }
}
*/

///////////////////////////list of star pattern programming exercise/////////////////////////////
/*
int main()
{
    int i,j,n;
    printf("enter a number");
    scanf("%d",&n);
    for(j=1;j<=n+1;++j)
    {
        for(i=1;i<=n+1;++i)
        {
            if(j==1||j==n+1)
            {
                printf("*");
            }
            else
            {
                if(i==1||i==n+1)
                {
                    printf("*");
                }
                else
                    printf(" ");
            }
        }
        printf("\n");
    }

}
*/
/*
int main()
{
    int i,j,n,m,a;
    printf("enter a number");
    scanf("%d",&n);
    m=(n+1)/2;
    //l=(n-1)/2;
    for(j=0;j<=n;++j)
    {
        for(i=0,a=-m+1;i<=n;++i,a++)
        {
            if(j==0||j==n)
                printf("*");
            else
            {
                if(i==m+1-j||i==m+a)
                    printf(" ");
                else
                    printf("*");
            }
        }
        printf("\n");
    }
return 0;
}
*/
/*
int main()
{
    int i,j,n;
    printf("enter a number");
    scanf("%d",&n);
    for(j=0;j<=n+1;++j)
    {
        for(i=0;i<=2*n-1;++i)
        {
            if(i<=n-j||i>2*n-1-j)
                printf(" ");
            else
                printf("*");
        }
        printf("\n");
    }

}
*/
/*
int main()
{
    int i,j,n;
    printf("enter a number");
    scanf("%d",&n);
    for(j=0;j<=n;++j)
    {
        for(i=0;i<=2*n-1;++i)
        {
            if(i<=n-j||i>2*n-1-j)
                printf(" ");
            else
             if(j==0||j==n)
            {
                printf("*");
            }
            else
            {
                if(i==n+1-j||i==2*n-1-j)
                {
                    printf("*");
                }
                else
                    printf(" ");
            }
        }
        printf("\n");
    }

}
*/
/*
int main()
{
    int i,j,n;
    printf("enter a number");
    scanf("%d",&n);
    for(j=0;j<=n;++j)
    {
        for(i=0;i<=2*n-1;++i)
        {
            if(i>2*n-1-n+j||i<=j)
                printf(" ");
            else
             if(j==0||j==n)
            {
                printf("*");
            }
            else
            {
                if(i==j+1||i==2*n-1+j-n)
                {
                    printf("*");
                }
                else
                    printf(" ");
            }
        }
        printf("\n");
    }

}
*/
/*
int main()
{
int i,j,n,a;
printf("Enter a number");
scanf("%d",&n);
for(j=1;j<=n;++j)
 {
        for(i=1;i<=n;++i)
    if(i==1||i==n||i==j||j==n||j==1||j==(n-i+1))
    printf("*");
else
    printf(" ");
     printf("\n");
 }

}
*/
/*
int main()
{
int i,j,n,a;
printf("Enter a number");
scanf("%d",&n);
a=(2*n-1)/2;
for(j=0;j<=n;++j)
 {
        for(i=0;i<=2*n-1;++i)
    {
       if(i>=a-j)
       {
           if(i<=a+j)
            printf("*");
           else
            printf(" ");
       }
       else
        printf(" ");
    }
     printf("\n");
 }

}
*/
/*
int main()
{
int i,j,n,a;
printf("Enter a number");
scanf("%d",&n);
a=(2*n-1)/2;
int main()
{
int i,j,n,a;
printf("Enter a number");
scanf("%d",&n);
a=(2*n-1)/2;
for(j=0;j<=n;++j)
 {
        for(i=0;i<=2*n-1;++i)
    {
       if(i>=a-j)
       {
           if(i<=a+j)
            printf("*");
           else
            printf(" ");
       }
       else
        printf(" ");
    }
     printf("\n");
 }

}
}
*/
/*
int main()
{
    int i,n,j,a,c=1;
    printf("enter a number");
    scanf("%d",&n);
    for(j=0;j<=2*n-1;++j)
    {
            for(i=0;i<=n;++i)
        if(i<=j)
        printf("*");
    if(j>=n+1)
    {
        if(i=j-c)
        printf("*");
    }
    printf("\n");
    c++ + 1;
    }
}
*/
