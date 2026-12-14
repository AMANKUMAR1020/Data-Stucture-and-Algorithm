/*
#include<stdio.h>
#include<iostream>
using namespace std;

int add1(int,int);
int sub1();

class add
{
public:
    add1(a,b);
     {return a+b;}

};

class sub:class add
{public:
    sub1()
   {
       int c;
       int a=9,b=1;
       c=add1(a,b);
       cout<<c<<endl;
       return a-b;
   }
};

int main()
{
    int x;
    sub s1;
    x=s1.sub1;
    cout<<x<<endl;
}
*/
/*
int main()
{
    int x=2,y=5;
    cout<<"AMAN "<<add(x,y)<<endl;
getch();
}
int add(int a,int b)
{
    return a+b;
}
*/
/*
#include<iostream>
using namespace std;
int add(int,int);
int main()
{
    int x=2,y=5;
    cout<<"AMAN "<<add(x,y)<<endl;
getch();
}
int add(int a,int b)
{
    return a+b;
}
*/
/*
#include<iostream>
using namespace std;
int add(int,int,int);
int main()
{
    int x=2,y=5,z=1;
    cout<<"AMAN "<<add(x,y,z)<<endl;
}
int add(int a,int b,int c)
{
    return a+b+c;
}
*/
/*
#include<iostream>
using namespace std;
int add(int,int=0,int);
int main()
{
    int x=2,y=5,z=1;
    cout<<"AMAN "<<add(x)<<endl;
}
int add(int a,int b,int c)
{
    return a+b+c;
}
*/
//>>>>>>>>>>>>>>>>>>>>>>>5.4
/*
#include<iostream>
using namespace std;
int area (int,int);
float area(int);
int main()
{
    int l,b,r;

    cout<<"Enter l , b"<<endl;
    cin>>l>>b;
    cout<<area(l,b);

    cout<<"Enter r"<<endl;
    cin>>r;
    cout<<area(r);
}
int area (int a ,int b)
{
    return a*b;
}
float area(int r)
{
    return (3.14*r*r);
}
*/
//>>>>>>>>>>>>>>>>>>>>>>>>>>>6.1
/*
#include<string.h>
#include<iostream>
using namespace std;
struct book
{
    int bookid;
    char title[20];
    float price;
};
void display(book);
book input();
int main()
{
    book b1={25,"C++",25.0},b2,b3,b4;
    b2.bookid=10;
    fflush(stdin);
    strcpy(b2.title,"JAVA");
    b2.price=3.6;
    b3=b2;
    b4=input();
    display(b4);
}
book input()
{
    book b1;
    cin>>b1.bookid;
    fflush(stdin);
    cin>>b1.title>>b1.price;
    return b1;
}
void display(book b1)
{
    cout<<b1.bookid<<b1.title<<b1.price;
}
*/
/*
#include<string.h>
#include<iostream>
using namespace std;
struct book
{
    int bookid;
    char title[20];
    float price;
    void input()
    {cin>>bookid>>title>>price;
    }
    void dispaly()
    {cout<<bookid<<title<<price;
    }

};
void display(book);
book input();
int main()
{
    book b1={25,"C++",25.0},b2,b3,b4;
    b2.bookid=10;
    fflush(stdin);
    strcpy(b2.title,"JAVA");
    b2.price=3.6;
    b3=b2;
    b4.input();
    b4.display();//?????????????????????????????????????

}
*/
/*
#include<string.h>
#include<iostream>
using namespace std;
struct book
{
    private:
    int bookid;
    char title[20];
    float price;
    public:
    void input()
    {cin>>bookid>>title>>price;
    if(bookid<0)
        bookid=-bookid;
    }
    void display()
    {cout<<bookid<<title<<price;
    }

};
void display(book);
void input();
int main()
{
    book b1;
    b1.input();
    b1.display();
}
*/
/*
#include<iostream>
using namespace std;
struct complex
{
    private:
        int a,b;
    public:
        void set_data(int x,int y)
        {a=x;
         b=y;
        }
        void show_data()
        {
            cout<<"\na="<<a<<"b="<<b;
        }

};
int main()
{
    complex c1;
    c1.set_data(3,5);
    c1.show_data();
}
*/
/*
#include<iostream>
using namespace std;
class complex
{
    private:
    int a,b;
    public:
        void set_data(int x,int y);
        /*{a=x;
         b=y;
        }*/
 /*       void show_data()
        {
            cout<<"\na="<<a<<"b="<<b;
        }

};
void complex::set_data(int x,int y)   //ye complex class ka member veriable hai because we add complex::
        {a=x;
         b=y;
        }
int main()
{
    complex c1;         // c1 is an object   c1 me memory cumsumed hoga
    c1.set_data(3,5);
    c1.show_data();
}
*/
/*
#include<iostream>
using namespace std;
class complex
{
    private:
    int a,b;
    public:
        void set_data(int x,int y);
        /*{a=x;
         b=y;
        }*/
  /*      void show_data()
        {
            cout<<"\na="<<a<<"b="<<b;
        }
complex add(complex c)
{
   complex temp;
   temp.a=a +c.a;
   temp.b=b +c.b;
   return temp;
}
};
void complex::set_data(int x,int y)
        {a=x;
         b=y;
        }
int main()
{
    complex c1,c2,c3;
    c1.set_data(3,5);
    c2.set_data(5,9);
    c1.show_data();
    c2.show_data();
    c3=c1.add(c2);//<-iska meaning hai c1 ne add fun ko call kiya and c2 as an argument pass kiya.and jo result aya o c3 me chala gaya
    //^ c3=c1+c2;
    c3.show_data();
}
*/
//>>>>>>>>>>>>>>>>>>>>>>>>>>>>>9.1 and 9.2
/*
#include<iostream>
using namespace std;
class complex
{
private:
    int a,b;
public:
    complex ()
    {cout<<"chouhan ji ";
    }

};
int main()
{
    complex c1,c2,c3;
}
*/
/*
#include<iostream>
using namespace std;
class complex
{
private:
    int a,b;
public:
    complex (int x,int y)// perameterized construtor
    {a=x; b=y;}
    complex (int y)//perametrized construtor
    {b=y;}
    complex ()//this is defult construtor
    {a=0; b=0;}
    complex(complex &c)
    {
        a=c.a;
        b=c.b;
    }
};
int main()
{
    //complex c1,c2;     //    ye error nahi dega>>>>>>>>>>>>>>>>>because complier khod se hi construter bana deta hai
    complex c1=complex(6,8);
    complex c2=4,c3(5),c4;//or we can write that c1(6,8)
complex c4(c1);//or we can write c4(c1)
}
*/
/*
#include<iostream>
using namespace std;
class complex
{
private:
    int a,b;
public:
    ~complex ()//we cannot write "static ~complex"
    {
        cout<<"ANDI";
    }
};
void fun()
{
    complex obj;
}
int main()
{fun();
}
*/
/*
#include<iostream>
using namespace std;
class complex
{
private:
    int a,b;
public:
 void set_data(int x,int y)
 {a=x; b=y;}
 void show_data(int x,int y)
 {cout<<a<<" "<<b<<endl;}
};
int main()
{complex c1,c2,c3;
c1.set_data(2,6);
c2.set_data(9,8);
c3=c1+c2;
}
*/
