
/*
int main()
{
    int j,i,lines;
    printf("enter a number");
    scanf("%d",&lines);
    for(j=1;j<=lines;j++)
    {
        for(i=1;i<=lines;i++)
        {
           if(i<=j)
              printf("*");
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
    int j,i,lines;
    printf("enter a number");
    scanf("%d",&lines);
    for(j=-1;j<=lines;j++)
    {
        for(i=1;i<=lines;i++)
        {
           if(lines-i>j)
              printf("*");
            else
              printf(" ");
        }
       printf("\n");
    }
}
*/
/*                                         //Q1
int main()
{
    int j,i,lines;
    printf("enter a number");
    scanf("%d",&lines);
    for(j=-1;j<=lines;j++)
    {
        for(i=1;i<=lines;i++)
        {

           if(lines-i>j)
              printf(" * ");
            else
              printf(" ");
        }

       printf("\n");
    }
}
*/
/*                                                   //Q2
int main()
{
    int j,i,lines;
    printf("enter a number");
    scanf("%d",&lines);
    for(j=1;j<=lines;j++)
    {
        for(i=1;i<=lines;i++)
        {
           if(j<=i)
              printf("*");
            else
              printf(" ");
        }
       printf("\n");
    }
}
*/
/*                                                  //Q3
int main()
{
    int j,i,lines;
    printf("enter a number");
    scanf("%d",&lines);
    for(j=-1;j<=lines;j++)
    {
        for(i=1;i<=lines;i++)
        {
           if(lines-i>j)
              printf(" ");
            else
              printf("*");
        }
       printf("\n");
    }
}
*/
/*           //Q4
int main()
{
   int i,j,lines;
   printf("Enter a number");
   scanf("%d",&lines);
   for(j=1;j<=lines;j++)
   {
       for(i=1;i<=2*(lines+1)-1;i++)
   {
           if(i<=j||i>=2*(lines+1)-j)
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
    int i,j,lines;
    printf("how much lines want to print");
    scanf("%d",&lines);
    for(j=1;j<=lines;j++)
        for(i=1;i<=2*lines-1;i++)


}
*/
/*                         //Q5
int main()
{
   int i,j,lines;
   printf("Enter a number");
   scanf("%d",&lines);
   for(j=lines;j>0;j--)
   {
       for(i=1;i<=2*(lines+1)-1;i++)
   {
           if(i<=j||i>=2*(lines+1)-j)
       printf(" ");
   else
       printf("*");
   }
   printf("\n");
   }

}
*/
/*                              //Q6
int main()
{
   int i,j,lines;
   printf("Enter a number");
   scanf("%d",&lines);
   for(j=1;j<=lines;j++)
   {
       for(i=1;i<=lines;i++)
   {
           if(i<=j)
       printf("%d",i);
   else
       printf(" ");
   }
   printf("\n");
   }

}
*/
/*
#include<conio.h>
#include<stdio.h>
void main()
{
    int i,j,a,lines;

    printf("Enter a number");
    scanf("%d",&lines);
    for(j=0;j<=lines;++j)
    {
        for(i=0;i<=2*lines-1;++i)
        if(i<=lines-j)
        {
            printf("%c",65+i);
            a=0;
        }
        else
        {
        if(i-lines>=j)
        printf("%c",66+lines-a);
        else
            printf(" ");
        ++a;
        }
        printf("\n");
    }
}
*/
/*                                                      //        <<<<<<<<<<<<<<<<<<<<<<<<<  Q7  >>>>>>>>>>>>>>>>>>>>>>>
void main()
{
    int i,j,lines;
    printf("Enter a number");
    scanf("%d",&lines);
    for(j=0;j<=lines;++j)
    {
        for(i=0;i<=2*lines;++i)
        {
            if(i<=lines-j)
            printf("%c",i+65);
            else
            {
                if(i-lines>=j)
                    printf("%c",2*lines-i+65);
                else
                    printf(" ");
            }
        }
        printf("\n");

    }
        }
*/
/*                               //Q8
void main()
{
    int i,j,lines;
    printf("Enter a number");
    scanf("%d",&lines);
    for(j=0;j<=lines;++j)
    {
        for(i=0;i<=2*lines;++i)
        {
            if(i<lines-j)
            printf(" ");
            else
            {
                if(i-lines>=j)
                    printf("%d",i+1-lines);
                else
                    printf("%d",lines-i);
            }
        }
        printf("\n");

    }
        }
*/
/*
void main()
{
    int lines,j,i,a=1;
    printf("Enter a number ");
    scanf("%d",&lines);
    for(j=0; j<=lines; ++j)
    {
        for(i=0; i<=2*lines-1; ++i)
        {
            if(lines-j<=i)
            {
                if(lines>=i)
                {
                    printf("%d",a);
                    ++a;
                }
                if(lines+j<i)
                {
                    --a;
                    printf("%d",a);
                }
            }
            else
                printf(" ");
        }
        printf("\n");
    }
}
*/
/*                                 //Q9
void main()
{
    int i,j,lines;
    printf("Enter a number");
    scanf("%d",&lines);
    for(j=0;j<=lines;++j)
    {
        for(i=0;i<=lines;++i)
        {
            if(i<=lines-j)
            printf(" ");
            else
            {
                if(i-lines>=j)
                    printf(" ");
                else
                    printf("* ");
            }
        }
        printf("\n");

    }
        }
*/
