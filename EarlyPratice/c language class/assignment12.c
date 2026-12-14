
/*
#include<conio.h>
#include<stdio.h>
int main()
{
    int a[3][3]={1,2},b[3][3],c[3][3],i,j,s=0;
   char x[20]={"AMAN KUMAR"};
   printf("%s",x);
    for(j=0;j<3;j++)
    {for(i=0;i<3;i++)
        scanf("%d",&a[i][j]);
        printf("\n");
    }

    for(j=0;j<3;j++)
    {for(i=0;i<3;i++)
        scanf("%d",&b[i][j]);
        printf("\n");
    }
    for(j=0;j<3;j++)
    {for(i=0;i<3;i++)
       {s=s+a[i][j]*b[j][i];
       printf("%d ",s);
       }

     printf("\n");
    }
}
*/
/*
#include<conio.h>
#include<stdio.h>
int main()
{
    int a[3][3],b[3][3],c[3][3],i,j,s=0;
    for(j=0;j<3;j++)
    {for(i=0;i<3;i++)
        scanf("%d",&a[i][j]);
        printf("\n");
    }
    for(j=0;j<3;j++)
    {for(i=0;i<3;i++)
        scanf("%d",&b[i][j]);
        printf("\n");
    }
    for(j=0;j<3;j++)
    {for(i=0;i<3;i++)
       {s=s+a[i][j]*b[j][i];
       c[i][j]=s;
       }
    printf("%d ",c[i][j]);

        printf("\n");
    }
}
*/
/*
#include<stdio.h>
int main()
{
    int a[3][3],b[3][3],c[3][3],i,j;
    for(j=0;j<3;j++)
    {for(i=0;i<3;i++)
        scanf("%d",&a[i][j]);
        printf("\n");
    }
    for(j=0;j<3;j++)
    {for(i=0;i<3;i++)
        scanf("%d",&b[i][j]);
        printf("\n");
    }
    for(j=0;j<3;j++)
    {for(i=0;i<3;i++)
       {c[i][j]=a[i][j]+b[i][j];
       printf("%d ",c[i][j]);
       }
        printf("\n");
    }
}
*/

#include<conio.h>
#include<stdio.h>
void inp(int,int);
void rotate(int,int);
void display(int,int);
int main()
{
    int a[5],size=5;
    printf("Enter ten number");
    inp(a,5);
    rotate(a,5);
    display(a,5);
}
void inp(int b[],int size)
{
    int i;
    for(i=0;i<size;i++)
    scanf("%d",b[i]);
return 0;
}
void display (int b[],int size)
{
    int i;
    for(i=0;i<size;i++)
    printf("%d",b[i]);
}
void rotate(int b[],int size)
{
    int i,x,temp;
    temp=b[size-1];
    for(i=0;i<size;i++)
        b[i+1]=b[i];
    b[0]=temp;
}

