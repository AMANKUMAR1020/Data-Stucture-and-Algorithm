//Q1
/*
int main()
{
    int x;
    printf("Enter a number");
    scanf("%d",&x);
    if(x%2==0||x%3==0||x%5==0||x%7==0)
        if(x==2||x==3||x==5||x==7)
          printf("%d yes prime number ",x);
        else
          printf("%d no prime number ",x);
    else
        printf("%d yes prime number ",x);
}
*/
/*                           //Q2
int main()
{
    int x;
    printf("Enter a number");
   // scanf("%d",&x);
    for(x=1;x<=100;++x)
    {
    if(x%2==0||x%3==0||x%5==0||x%7==0)
    {
        if(x==2||x==3||x==5||x==7)
          printf("%d ",x);
    }
      //  else
     //     printf("%d no prime number ",x);
    else
        printf("%d ",x);
    }

}
*/
/*                                                          //Q2
int main()
{
    int i,j;
  //  printf("enter a number");
  //  scanf("%d",&n);
    for(j=2;j<=100;j++)
       {
            for(i=2;i<=j;i++)
        {
            if(j%i==0)
            break;
        }
            if(j==i)
            printf("%d ",j);

       }
}
*/
/*
int main()            //Q3
{
    int i,j,n;
    printf("enter a number to start");
    scanf("%d",&j);
    printf("enter a number to  end");
    scanf("%d",&n);
    for(;j<=n;j++)
       {
            for(i=2;i<=j;i++)
        {
            if(j%i==0)
            break;
        }
            if(j==i)
            printf("%d ",j);

       }
}
*/
/*                    //Q4 COMPLETED
int main()
{
    int i,j,n;
    printf("enter a number");
    scanf("%d",&n);
    for(j=n+1;j>n;j++)
        {

            for(i=2;i<=j;i++)
         {
             if(j%i==0)
            break;
        }
            if(j==i)
            break;

        }
         printf("%d ",i);
}
*/
 /*                //Q5  COMPLTED
int main()
{
  int i,j,x,a,b,y;
  printf("enter two number");
  scanf("%d%d",&x,&y);
  for(j=x;j==x;j++)
{
          for(i=2;i<=j;i++)
        if(j%i==0)
          break;
          if(j==i)
              x=1;
          else
              x=0;

}
for(b=y;b==y;b++)
{
    for(a=2;a<=b;a++)
          if(b%a==0)
          break;
          if(b==a)
            b=1;
          else
            b=0;

}

//     printf("%d, %d",x,b);


  if(x||b)
  printf("YES");
else
  printf("NO");

}
*/
/*                                 //Q6
void main()
{
  int n,i,j,x=0;
  printf("Enter a number");
  scanf("%d",&n);
    for(j=2;x<=n;++j)
{
        for(i=2;i<=j;++i)
   {
    if(j%i==0)
    break;
   }
   if(i==j)
    printf("%d ",j);
    ++x;
}
}
*/
int main()
{
  int i,j,x,a,b,y,e=1;
  printf("enter two number");
  scanf("%d%d",&x,&y);
  for(j=x;j==x;j++)
{
          for(i=2;i<=j;i++)
        if(j%i==0)
          break;
          if(j==i)
              x=1;
          else
              x=0;

}
for(b=y;b==y;b++)
{
    for(a=2;a<=b;a++)
          if(b%a==0)
          break;
          if(b==a)
            b=1;
          else
            b=0;

}
  if(x||b)
 {
     printf("%d",x*y);
 }
else
{
    if(x>=y)
{
    for(j=y;j==y;)
       {
            for(i=2;i<=j;++i)
        if(x%i==y%i)
            break;
        if(x%i==y%i)
            e=e*i;
       else
           e=e*x*y;
       x=x/i;
       y=y/i;
       }
}
printf("%d ",e);
}
    if(x<=y)
{
    for(j=x;j==x;)
       {
            for(i=2;i<=j;++i)
        if(x%i==y%i)
             break;
        if(x%i==y%i)
            e=e*i;
       else
           e=e*x*y;
       x=x/i;
       y=y/i;
       }
printf("%d ",e);
}

}

