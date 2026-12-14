/*
                       //Q1
int main()
{
    int x;
    printf("enter the number of given month to find number of days \n 1.jan 2.feb 3.mar 4.apr 5.may 6.jun 7.jul 8.aug 9.sept 10.oct 11.nov 12.dec ");
    scanf("%c",&x);
    switch(x)
    {
    case 1:
        printf("31 days");
        break;
    case 2:
        printf("28 days");
        break;
    case 3:
        printf("31 days");
        break;
    case 4:
        printf("30 days");
        break;
    case 5:
        printf("31 days");
        break;
    case 6:
        printf("30 days");
        break;
    case 7:
        printf("31 days");
        break;
    case 8:
        printf("30 days");
        break;
    case 9:
        printf("31 days");
        break;
    case 10:
        printf("30 days");
        break;
    case 11:
        printf("31 days");
        break;
     case 12:
        printf("30 days");
        break;
    default:
        printf ("Invailed input");
break;

    }
}
*/
/*                         //Q2
int main()
{
    char x;
    double a,b;
    printf("choose the given one \n a.addtion b.subtration c.multiplication d.Division e.exit\n");
    scanf("%c",&x);
    switch(x)
    {
    case 'a':
        printf("Enter two number");
        scanf("%d\n%d",&a,&b);
        printf("sum of %d and %d is%d",a,b,a+b);
        break;
    case 'b':
        printf("Enter two number");
        scanf("%d\n%d",&a,&b);
        printf("subtret of %d and %d is%d",a,b,a-b);
        break;
    case 'c':
        printf("Enter two number");
        scanf("%d\n%d",&a,&b);
        printf("multiple of %d and %d is%d",a,b,a*b);
        break;
    case 'd':
        printf("Enter two number");
        scanf("%d\n%d",&a,&b);
        printf("division of %d and %d is%d",a,b,a/b);
        break;
    case 'e':
        printf("e");
        exit('e');

    }
    getch();
}
*/
/*                           //Q3
int main()
{
    int x;
    printf("enter day");
    scanf("%d",&x);
    switch(x)
    {
    case 1 ... 7:
        printf("Welcome");
        break;
    case 8 ... 14:
        printf(" H N Y");
        break;
    case 15 ... 21:
        printf("GOOD ");
        break;
    case 22 ... 28:
        printf("Wel");
        break;
         case 29 ... 31:
        printf("come");
        break;
         default:
            printf("invaild day");
            break;
    }
    getch();
}
*/
/*                           //Q4
int main()
{
    int a,b,c;
    char x;
    pritf("choose any one of below\n a.check whether a given set of three number are lengths of an isosceles triangle or not \n b.check whether a given set of three number are lengths of sides of a right angled triangled or not\n c.check whether a given set of three number are equilateral triangle or not\n c.Exit ");
    scanf("%c",&x);
    switch(x)
    {
    case 'a':
        printf("enter three number");
        scanf("%d%d%d",&a,&b,&c);
        if (a==b||b==c||c==a)
            printf("isosceles triangle");
        else
            printf("not isosceles triangle");
    case 'b':
        printf("enter three number");
        scanf("%d%d%d",&a,&b,&c);
        if (a*a+b*b==c*c)                           //||b*b+c*c==a*a||c*c+a*a=b*b
            printf("right angled triangle");
        else
            printf("not right angled triangle");
    case 'c':
        printf("enter three number");
        scanf("%d%d%d",&a,&b,&c);
        if (a==b&&b==c)
            printf("equilateral triangle");
        else
            printf("not equilateral triangle");
    case 'd':
        exit('d');
    }
  getch();
}
*/
