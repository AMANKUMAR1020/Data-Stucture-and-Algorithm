/*
#include<conio.h>
#include<iostream>
using namespace std;
int main()
{
    int x;
    x=12;
    printf("%d\n",x);
    cout<<x;
    cout<<"\n Hey there";
    return 0;
}
*/
/*
#include<conio.h>
#include<iostream>
using namespace std;
int main()
{
    int x=5;
    int *p;
    p=&x;
    cout<<p;

}
*/
/*
#include<conio.h>
#include<iostream>
struct book
{
    int bookid;
    char title[20];
    float price;
};
int main()
{
   struct book b1={1," Aman ",12.3};
   cout<<b1.bookid<<b1.title<<b1.price;
}
*/
/*
#include<conio.h>
#include<iostream>
int add(int ,int);
using namespace std;
int main()
{int a,b,p;
cout<<"Enter two number";
cin>>a>>b;
p=add(a,b);
cout<<p;
}
int add(int a,int b)
{
    return a+b;
}
*/
/*

#include<conio.h>
#include<iostream>
using namespace std;
void swap(int,int);
int main()
{
    int x,y,a;
    cout<<"Enter two number";
    cin>>x>>y;
    swap(x,y);
}
void swap(int *x,int *y)
{
    int a;
    a=*x;
    *x=*y;
    *y=a;
    cin>>*y>>*x;
}
*/

#include<conio.h>
#include<iostream>
using namespace std;
struct aman
{
int roll;
char sub[20];
float pri;
};
int main()
{
    struct aman a,b,c;
    a={9,'MATH',250.0};
    cout<<a;

}
