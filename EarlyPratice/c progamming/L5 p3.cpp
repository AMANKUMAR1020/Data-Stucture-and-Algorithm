/*
#include<conio.h>
#include<iostream>
using namespace std;
int add(int a,int b);
int main()
{
    int a,b,c;
    cin>>a>>b;
    c=add(a,b);
    cout<<c;
}
int add(int a,int b)
{return a+b;
}
*/
/*
#include<conio.h>
#include<iostream>
using namespace std;
int add(int a,int b,int d);
int main()
{
    int a,b,c,d;
    cin>>a>>b>>d;
    c=add(a,b,d);
    cout<<c;
}
int add(int a,int b,int d)
{return a+b+d;
}
*/
// >>>>>>>>>>>>Give error
/*
#include<conio.h>
#include<iostream>
using namespace std;
int add(int a,int b,int d=5);
int main()
{
    int a,b,c,d;
    cin>>a>>b;
    c=add(a,b,d);
    cout<<c;
}
int add(int a,int b,int d)
{return a+b+d;
}
*/
//.............................L5 p4
//funtion verloading
#include<conio.h>
#include<iostream>
using namespace std;
int area (int,int);
float area(int);
int main()
{
    int r,AR,ac,l;
    cin>>r>>l;
    AR=area(r);
    cout<<AR<<" ";
    ac=area(r,l);
    cout<<ac;

}
int area (int r,int l)
{
    return r*l;
}
float area(int r)
{
    return 3.14*r*r;
}
