/*
#include<conio.h>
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
#include<conio.h>
#include<iostream>
using namespace std;
int add(int,int,int);
int main()
{
    int x=2,y=5,z=1;
    cout<<"AMAN "<<add(x,y,z)<<endl;
    getch();
}
int add(int a,int b,int c)
{
    return a+b+c;
}
*/
/*
#include<conio.h>
#include<iostream>
using namespace std;
int add(int,int=0,int=0);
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
#include<conio.h>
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
    display(b1);
    b2.bookid=10;
    fflush(stdin);
    strcpy(b2.title,"JAVA");
    b2.price=3.6;
    display(b2);
    b3=b2;
    display(b3);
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
#include<conio.h>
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
    void display()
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
    getch();

}
*/
/*
#include<conio.h>
#include<string.h>
#include<iostream>
using namespace std;
int main()
{
    int a,b;
    int *c,*d;
    cin>>a>>b;
     c=&a;
     b=*c;
     d=&b;
     a=*d;
     cout<<a<<b;


}
*/
/*
#include<conio.h>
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

    book b1,b2;
//    b2.bookid=12;// it is wronge
    b1.input();
    b1.display();
    getch();
}
*/
/*
#include<conio.h>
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
void set_data();// why?
void show_data();//why?
int main()
{
    complex c1;
    c1.set_data(3,5);
    c1.show_data();
    getch();
}
*/
/*
#include<conio.h>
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
    getch();
}
*/
/*
#include<conio.h>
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
        }*//*
        void show_data()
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
    getc();
}
*/
//>>>>>>>>>>>>>>>>>>>>>>>>>>>>>9.1 and 9.2
/*
#include<conio.h>
#include<iostream>
using namespace std;
class complex
{
private:
    int a,b;
public:
    complex ()//ye construtor hai jo last me chala hai c1,c2,c3 ke liye because object bante ke sath complier ya hum bana dete hai
    {cout<<"chouhan ji ";
    }

};
int main()
{
    complex c1,c2,c3;
    getch();
}
*/
/*                  Doubt
#include<conio.h>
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
    complex c1=complex(6,8),c2=4,c3(5),c4;//or we can write that c1(6,8)
//complex c4(c1);//or we can write c4(c1)
getch();

}
*/
#include<conio.h>
#include<iostream>
using namespace std;
class complex
{
private:
    int a,b;
public:
    complex()
    {
    cout<<"welcome ";
    }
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
{
    fun();
}

/*
#include<conio.h>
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
{
    fun();
}
*/
// *********************************************11.a,b,c
/*
#include<conio.h>
#include<iostream>
using namespace std;
class complex
{
private:
    int a,b;
public:
 void set_data(int x,int y)
 {a=x; b=y;}
 void show_data()
 {cout<<a<<" "<<b<<endl;}
complex add(complex x)
{
    complex temp;
    temp.a=a+x.a;
    temp.b=b+x.b;
    return (temp);
}
};
int main()
{complex c1,c2,c3;
c1.set_data(2,6);
c1.show_data();
c2.set_data(9,8);
c2.show_data();
c3=c1.add(c2);
c3.show_data();
getch();
}
*/
/*
#include<conio.h>
#include<iostream>
using namespace std;
class complex
{
private:
    int a,b;
public:
 void set_data(int x,int y)
 {a=x; b=y;}
 void show_data()
 {cout<<a<<" "<<b<<endl;}
complex operator +(complex x)
{
    complex temp;
    temp.a=a+x.a;
    temp.b=b+x.b;
    return (temp);
}
};                         >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>VERY VERY IMPORMENT
int main()
{complex c1,c2,c3;
c1.set_data(2,6);
c1.show_data();
c2.set_data(9,8);
c2.show_data();
c3=c1+c2;
c3.show_data();
getch();
}
*/
/*
#include<conio.h>
#include<iostream>
using namespace std;
class complex
{
private:
    int a,b;
public:
 void set_data(int x,int y)
 {a=x; b=y;}
 void show_data()
 {cout<<a<<" "<<b<<endl;}
complex operator +(complex x)
{
    complex temp;
    temp.a=a+x.a;
    temp.b=b+x.b;
    return (temp);
}
complex operator -()
{
    complex temp;
    temp.a=-a;
    temp.b=-b;
    return (temp);
}
};
int main()
{complex c1,c2,c3,c4;
c1.set_data(2,6);
c1.show_data();
c2.set_data(9,8);
c2.show_data();
c3=c1+c2;
c2=-c1;//               c1.operator-();
c3.show_data();
c2.show_data();
getch();
}
*/
/*
#include<conio.h>
#include<iostream>
using namespace std;
class integer
{
private:
    int x;
public:
    void setdata(int a)
    {x=a;}
    void showdata()
    {cout<<"a="<<x<<endl;}
    integer operator++()
    {integer i;
    i.x = ++x;
    return i;
    }

    integer operator++(int)
    {
        integer i;
        i.x=x++;                   //    >>>>>>>>>>VERY IMPORTANT
        return(i);
    }
};
int main()
{
    integer i1,i2;
    i1.setdata(5);
    i1.showdata();
    i2=++i1;
    i1.showdata();
    i2.showdata();
    i2=i1++;
    i1.showdata();
    i2.showdata();
    getch();
}
*/
/*
#include<conio.h>
#include<iostream>
using namespace std;
class complex
{
private:
    int a,b;
public:
    void setdata(int x,int y)
    {a=x; b=y;}
    void showdata()
    {cout<<"a "<<a<<"b "<<b;}
    friend void fun(complex);             _________ friend function__________
};
void fun(complex c)
{cout<<"sum is"<<c.a+c.b;
}
int main()
{
    complex c1,c2,c3;
    c1.setdata(2,5);
    fun(c1);
    getch();
}
*/
/*
#include<conio.h>
#include<iostream>
using namespace std;
class B;
class A
{
private:
    int a;
public:
    void setdata(int x)
    {a=x;}
friend void fun(A,B);
};
class B
{private:
    int b;
public:
    void setdata(int x)
    {b=x;}
    friend void fun(A,B);
};
void fun(A o1,B o2)
{cout<<"sum is "<<o1.a+o2.b<<endl;
}
int main()
{
 A obj1;
 B obj2;
 obj1.setdata(2);
 obj2.setdata(8);
 fun(obj1,obj2);
 getch();
}
*/
/*
#include<conio.h>
#include<iostream>
using namespace std;
class complex
{
private:
    int a,b;
public:
    void setdata(int x,int y)
    {a=x;  b=y;}
    void showdata()
    {cout<<"\na="<<a<<"b="<<b<<endl;}
friend complex operator-(complex);
};
complex operator-(complex X)
    {complex temp;
     temp.a=-X.a;
     temp.b=-X.b;
     return temp;
    }
int main()
{
    complex c1,c2;
    c1.setdata(3,4);
    c1.showdata();
    c2 =-c1;//'-' call hoa or c1 as a argument pass hoa -> operator(c1)
    c1.showdata();
    c2.showdata();
    getch();
}
*/
/*
#include<conio.h>
#include<iostream>
using namespace std;
class complex
{
private:
    int a,b;
public:
    void setdata(int x,int y)
    {a=x;  b=y;}
    void showdata()
    {cout<<"\na="<<a<<"b="<<b<<endl;}                      //this code must be checakes because it give error
friend ostream& operator<<(ostream&,complex);
friend istream& operator<<(istream&,complex&);
};
ostream& operator>>(ostream &dout,complex c)
    {cout<<"\na"<<c.a<<" b"<<c.b;
     return (dout);
    }
 istream& operator<<(istream &din,complex &c)
    {cin>>c.a>>c.b;
     return (din);
    }
int main()
{
    complex c1;
    cout<<"Enter complex number";
   cin>>c1;
   // cin.operator>>(c1);//operator <<(count,c1);
    cout<<c1;
    getch();
}
*/
/*
#include<conio.h>
#include<iostream>
using namespace std;
class A
{
    publuc:
        void fun()
        {...}
        void foo()
        {...}
};
class B
{

    //friend class A; //it is used for access all the function in side the class A
    friend void A::fun()//it for access the function of class A
    friend void A::foo()//it for access the function of class A
};
void fun()
{

}
*/
//***************          *************          ********** Inheritance   ***********        ************        **********
/*
#include<conio.h>
#include<iostream>
using namespace std;
class A
{
private:
    int a;
protected:
    void setvalue(int k)
    {a=k;
    cout<<"a= "<<a;}
};
class B:public A
{
public:
    void setdata(int x)
    {setvalue(x);}
};
int main()
{
    B obj;
    obj.setdata(4);
    getch();
}
*/
/*
#include<conio.h>
#include<iostream>
using namespace std;
class car
{
private:
    int year;
public:
    void increamentgear()
    {if(gear<5)
    gear++;}
};
class sportcar:public car
{
public:
    void setdata(int x)
    {setvalue(x);}
};
int main()
{
    B obj;
    obj.setdata(4);
    getch();
}
*/
/*
class array
{
private:
    int a[10];
public:
    void insert(int index,int value)
    {a[index]=value;}
};
class Stack: private array
{
    int top;
public:
    void push(int value,int index=0)
    {insert(value,index);
    index++;
    }
    /*
    void showdata(int index,int value)
    {cout<<"index "<<index<<"vlaue "<<value;
    }
*/
/*
};
int main()
{
    Stack s1;
    s1.push(36);
    s1.insert(2,14);
    s1.showdata();
}
*/
/*
#include<iostream>
using namespace std;
class A
{
    int a;
public:
    a(int k)
    {a=k;
    }
    ~A()
    {  }
};
class B: public A
{
public:
   /*B()=A()// B():A(6)<--is tarike se parent class constector ko call kiya jata hai
    { }*/
  /*  B(int x,int y):A(x)
    {b=y;}
    ~B()
    {  }
};
int main()
{
    B obj(2,5);
}
*/
//>>>>>>>>>>>>>>>          >>>>>>>>>>>>         pointer        >>>>>>>>>         >>>>>>>>>>
/*
#include<conio.h>
#include<iostream>
using namespace std;
class box
{
private:
    int l,b,h;
public:
    void setdim(int l,int b,int h)
    {this->l=l; this->b=b;  this->h=h;}
     void showdata()
    {cout<<"\na="<<l<<"b="<<b<<"c="<<h<<endl;}
};
int main()
{
    box *p,smallbox;
    p=&smallbox;
    p->setdim(12,23,5);
    p->showdata();
    getch();
}
*/
/*
#include<conio.h>
#include<iostream>
using namespace std;
class A
{
public:
    A()
    { }
};
class B
{
public:
    B():A()//WAy of calling construtor of A
    { }
};
int main()
{
    B obj;
}
*/
/*
#include<iostream>
using namespace std;
class A
{
    int a;
public:
    A(int k)
    {a=k;}
    ~A()
    { }
};
class B:public A
{
    int b;
public:
    B(int x,int y):A(x)
    {b=y;}
    ~B()
    { }
};
int main()
{
    B obj(2,3);
}
*/
//>>>>>>>>>>>             <<<<<<<<<<<<<<<<            >>>>>>>>>>      THIS POINTER
/*
#include<iostream>
using namespace std;
class A
{
public:
    void f1()
    { }
    void f2()
    {}
} ;
class B:public A
{
public:
    void f1()// both class function same and having same arguument>>>this called ""Method overriding""
    { }
    void f2(int x)//both class function same and having diffrent arguument>>>this called ""method hiding""
    { }
} ;
vint main()
{
    A ob;
    B obj;
    obj.f1();//B
    obj.f2();//error
    ob.f2();//A
    obj.f2(5)//B

}
*/
/*
#include<iostream>
using namespace std;
class Car
{
public:
    void shiftgear()
    { }
    void f2()
    {}
};
class sportcar:public Car
{
public:
    void shiftgear()//method overriding
    { }
    void f2(int x)//method hiding
    { }
} ;
void main()
{
    sportscar obj;
    obj.shiftgear();//sportscar
    obj.f2();//error
    obj.f2(5)//B
    getch();
}
*/
//~~~~~~~~~~~~~~          ~~~~~~~~~~~~~~~~              ~~~~~~~~~~~~ virtual function ~~~~~~~~~       ~~~~~~~~~~          ~~~~~~~~
/*
#include<iostream>
using namespace std;
class A
{virtual void f1()
  { }
};
class B
{
};
int main()
{A *p,o1;
B o2;
p=&o2;
p->f1(); **A** very very important //o2.f1();  B
}
*/
/*
#include<iostream>
using namespace std;
class A
{
    //*vptr <-ye complier banata hai
public:
    void f1() {...}
    virtual f2() {...}
    virtual f3() {...}
    virtual f4() {...}
};
class B
{
public:
    void f1() {...}
    void f2() {...}
    void f4(int x) {...} // ye over hiding hoa hai
};
int main()
{
    A *p,o1;
    B o2;
    p=&o2;
    p->f1();EB
    p->f2();LB
    p->f3();LB
    p->f4();LB
    p->f5(5);EB//give error

    p->f1();EB//A
    p->f2();LB//B
    p->f3();LB//A
    p->f4();LB//A
    p->f5(5);EB//A
}
*/
/*>>>>>>>>>>          ;;;;;;;;;;;;;;;              """""" Abstract class
#include<iostream>
usig namespace std;
class person
{
public:
   virtual void fun()=0;// pure virtual function
    void f1()
    { }
};
class student:public person
{
public:
    void fun()
    {  }
};
*/
//-----------        ---------------           ----------   why Abstractclass use?
 /*                  person
                       |
                       |
                    --------
                    |      |
                    |      |
                student   teacher
                */
 //```````````````````           ```````````````````    Template        ````````````````          ````````````
 /*
 #include<iostream>
 using namespace std;
 int big(int a, int b)
 {
     if(a>b)
        return a;
     else
        return b;
 }
 int main()
 {
     cin>>a>>b;
 }
 */
/*
 #include<iostream>
 using namespace std;
 template <class X>
 X big(X a, X b)
 {
     if(a>b)
        return a;
     else
        return b;
 }
 int main()
 {
     cout<<big(5,4);
   cout<<big(5.6,5.2);

 }
*/
/*
 #include<iostream>
 using namespace std;
 template <class X, class Y>
 X big(X a, Y b)
 {
     if(a>b)
        return a;
     else
        return b;
 }
 int main()
 {
     cout<<big(5,4);
     cout<<big(5.6,2);

 }
*/
/*>>>>>>>>>>>>>>>>>>>>>>>>>>> ye wala vidio phir se dekhe
 #include<iostream>
 using namespace std;
class arraylist
{
private:
    struct controlblock
    {int capacity;
     int *arr_ptr;
    };
    controlblock *s;
public:
    arraylist (int capacity)
    {
        s=new controlblock;
        s->capacity=capacity;
        s->arr_ptr=new int[s->capacity];
    }
    void addelement(int index,int data)
    {
        if(index>=0&&index<=s->(capacity-1))
            s->arry_pyr[index]=data;
        else
            cout<<"\nArray index is not valid";
    }
    void viewelement(int index,int &data)
    {
        if(index>0&&index<=s->capacity-1)
            data=s->arry_pyr[index];
        else
            cout<<"\nArray index is not valid";
    }
    void viewlist()
    {
        int i;
        for(i=0;i<s->capacity;i++)
            cout<<" "<<s->arr_ptr[i]
    }
};
int main()
{
    arraylist list1(4);
    list1.addelement(0,32);
    list1.viewelement(0,data);
}
*/
//@@@@@@@@@@@@@@@@@@@@@@@@@@@     file haiding               @@@@@@@@@@@@@@@@@@@@@@@@@@@
/*
#include<iostream>
#include<conio.h>
#include<fstream>
using namespace std;
int main()
{
    ofstream fout;
    fout.open("Aman.dat");
    getch();
    fout<<"Aman kumar";
    getch();
    fout.close();
    getch();
}
*/
/*
#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    ifstream fin;
    char ch;
    fin.open("Aman.dat");
    ch=fin.get();
    while(!fin.eof())
    {
        cout<<ch;
        fin>>ch;
    }
    fin.close();
}
*/
// L21. part 3
/*
#include<conio.h>
#include<iostream>
using namespace std;
int main()
{
    ofstream fout;
    fout.open("Aman.dat",ios::out|ios::binary|ios::in);
}
*/
//--------------          ---------------            initialer        ------------          --------------        -------------
/*
#include<conio.h>
#include<iostream>
using namespace std;
class dummy
{
  private:
      int a,b;
      const int x;//ab x ka value initialise karne pe kabhi nahi change hoga
  public:
    dummy():x(5)//dummy():a(5),b(6)
    { }
};
int main()
{
  //const int k=5;//k ka value fix hogaya
  //K++;//ye error dega
}
*/
/*
#include<conio.h>
#include<iostream>
using namespace std;
class dummy
{
  private:
      int a,b;
      const int x;
      int &y;
  public:
    dummy(int &a):x(5),y(n)//dummy():a(5),b(6)
    {...}
};
int main()
{
int m=6;
dummy dl(m);
}
*/
//>>>>>>>>>>>          >>>>>>>>>>>>>        DEEP AND  SHALLOW COPY               >>>>>>>>>>>>>>>            >>>>>>>>>>>>>>>>>
/*
#include<conio.h>
#include<iostream>
using namespace std;
class dummy
{
private:
    int a,b;
public:
    void setdata(int x,int y)
    {a=x;  b=y;}
    void showdata()
    {cout<<"\na="<<a<<"b="<<b;}
};
int main()
{
    dummy d1;
    d1.setdata(3,4);
    dummy d2=d1;// ye shollow copy hai
    d2.showdata();
    getch();
}
*/
/*
#include<conio.h>
#include<iostream>
using namespace std;
class dummy
{
private:
    int a,b;
public:
    void setdata(int x,int y)
    {a=x;  b=y;}
    void showdata()
    {cout<<"\na="<<a<<"b="<<b;}
    dummy(dummy &d)
    {a=d.a; b=d.a;}
};
int main()
{
    dummy d1;
    d1.setdata(3,4);
    dummy d2=d1;
    d2.showdata();
    getch();
}
*/
/*
#include<conio.h>
#include<iostream>
using namespace std;
class dummy
{
private:
    int a,b;
    int *p;
public:
    dummy()
    {p=new int;}
    void setdata(int x,int y,int z)
    {a=x;  b=y; *p=z}
    void showdata()
    {cout<<"\na="<<a<<"b="<<b;}
    dummy(dummy &d)
    {p=new int;
        *p=*(d.p);}
    ~dummy()
    {
        delete p;
    }
};
int main()
{
    dummy d1;
    d1.setdata(3,4,5);
    dummy d2=d1;
    d2.showdata();
    getch();
}
*/
// (((((((((((((          ))))))))))         (((((((((( class type
/*//primitive tyoe to class type
#include<conio.h>
#include<iostream>
using namespace std;
class complex
{
private:
    int a,b;
public:
    complex() { }//defult contructor
    complex (int k)
    {a=k; b=0;}
    void setdata(int x,int y)
    {a=x; b=y;}
    void showdata()
    {cout<<"\na="<<a<<"b="<<b<<endl;}
};// recheke it give error
int main()
{
    complex c1;
    int x=5;
    c1=x; //construter "complex" bana  hai to error nahi hoga  //because contrutor nahi bana hai ho error hoga
    c1.showdata();

}
*/
/*
#include<conio.h>
#include<iostream>
using namespace std;
class complex
{
private:
    int a,b;
public:
    void setdata(int x,int y)
    {a=x; b=y;}
    void showdata()
    {cout<<"\na "<<a<<"b "<<endl;}
    operator int()
    {return a; }
};
int main()
{
    complex c1;
    c1.setdata(3,4);
    c1.showdata();
    int x;
    x=c1;//x=c1.operator int();
    cout<<"\nx "<<x;
    getch();
}
*/
//class type to primitive type
/*{//this from ppt
int x=4;
float y;
y=x//automatic type conversion because ye primitive data type hai
int x=4;
float y;
x=y//automatic type conversion
complexc1;
int x=5;
c1=x//give error
}
*/
/*
#include<conio.h>
#include<iostream>
using namespace std;
class product
{
private:
    int m,n;
public:
    void setdata(int x,int y)
    {m=x;  n=y;}
    int getm()
    {return m;}
    int getn()
    {return n;}

};
class item
{
private:
    int a,b;
public:
    item() {}
    void showdata()
    {cout<<"\na="<<a<<"b="<<b<<endl;}
    item(product p)
 {a=p.getm();
  b=p.getn();}
};
int main()
{
    item i1;
    product p1;
    p1.setdata(3,5);
    i1=p1;
    i1.showdata();
}
*/
//!!!!!!!!!!!!!          !!!!!!!!!!     exception hailding         !!!!!!!!!!!!!          !!!!!!!!!!!!!!!
/*
#include<conio.h>
#include<iostream>
using namespace std;
int main()
{
    cout<<"welcome";
    try{
    throw 10;
    cout<<"\nIn Try";
    }
    catch(int e)
    {count<<"\nexception no: "<<e;}
    cout<<"\nLast Line";
    getch();
}
*/
/*
#include<conio.h>
#include<iostream>
using namespace std;
int main()
{
    cout<<"welcome";
    try{//if we hide try it give error
    throw 10;//if we hide throw it give error
    cout<<"\nIn Try";
    }
    catch(double e)//here it give error due to double//try + catch run //with throw +catch it stop working
    {cout<<"\nexception no: ";}
    catch(double e)
    {cout<<"\nexception no: ";}
    cout<<"\nLast Line";
    getch();
}
*/
/*
#include<conio.h>
#include<iostream>
using namespace std;
int main()
{
    cout<<"welcome";
    try{//if we hide try it give error
    throw 10;//if we hide throw it give error
    cout<<"\nIn Try";
    }
    catch(int e)//agar ek baar bhi catch chal gaya too uske niche baki catch nahi chalega
    {cout<<"\nexception no: ";}
    catch(double e)
    {cout<<"\nexception no: ";}
    cout<<"\nLast Line";
    getch();
}
*/
/*
#include<conio.h>
#include<iostream>
using namespace std;
int main()
{
    int i=3;
    cout<<"welcome";
    try{
        if(i==1)
        throw 10;
        if(i==2)
            throw "hello";
        if(i==3)
            throw 4.5;
            cout<<"\nIn try";
    }
    catch(...)
    {cout<<"\nexception no: ";}

    cout<<"\nLast Line";
    getch();
}
*/
/*
#include<conio.h>
#include<iostream>
using namespace std;
int main()
{
    int i=3;
    cout<<"welcome";
    try{
        if(i==1)
        throw 10;
        if(i==2)
            throw "hello";
        if(i==3)
            throw 4.5;
            cout<<"\nIn try";
    }
    catch(...)
    {cout<<"\nexception no: ";}

    cout<<"\nLast Line";
    getch();
}
*/
//$$$$$$$$         $$$$$$$$$$$           "" Dynamic construtor ""            $$$$$$$$$$$         $$$$$$$$$$$           $$$$$$$$$$
/*
#include<conio.h>
#include<iostream>
using namespace std;
class A
{
private:
    int a,b;
    int *p;
public:
    A()//contrutor
    {a=0; b=0;
    p=new int;
    }
    A(int x,int y,int p)
    {a=x;
     b=y;
     p=new int;
     *p=z;
    }
};
int main()
{
    A o1,o2,o3(3,4,5);
    o1
}
*/
//~~~~~~~~~~          ~~~~~~~~~~~      ""NAMESPACE""    ~~~~~~~~~~~         ~~~~~~~~~~~            ~~~~~~~~~~~
/*
#include<conio.h>
#include<iostream>
#include<stdio.h>
*/
/*
#include<iostream>
namespace myspace{
    int a;
    int f1();
    class A
    {
    public:
        void fun();
    };
}
int myspace::f1()
{
    std::cout<<"hello f1";
}
using namespace myspace;
int main()
{
    a=5;
    std::cout<<a;
    f1();
}
*/
/*
#include<iostream>
using namespace std;//<--here we use because we add iostresm
namespace myspace{
    int a;
    int f1();
    class A
    {
    public:
        void fun1();
    };
}

int myspace::f1()
{
    std::cout<<"hello f1";
}
void myspace::A::fun1()
{
    cout<<"hello f1";
}
using namespace myspace;
int main()
{
    a=5;
    cout<<a;
    f1();
    A obj;
    obj.fun1();
}
*/
/*
using namespace std;
namespace myspace
{
    int a;
    int f1();
    class A;
    {
    public:
        void fun();
    };
}
int myspace::f1()
{
    std::cout<<"hello f1";
}
int myspace::f1()
{
    std::cout<<"hello f1";
}
using namespace std;
int main()
{
    int myspace::a=5;
}
*/
/*
#include<iostream>
#include<conio.h>
using namespace std;
class A
{
    int a;
public:
    void f1() {}
    virtual ~A() {}
};
class B:public A
{
    int b;
    ~B() {}//we can write here virtual
};
int fun();
int fun()
{
    A *p=new B;
    p->f1();//right
    p->f2();//error
    delete p;
}
*/
//=====      ========       =========       "NESTED CLASS"       ========     ========         ========
/*
#include<iostream>
#include<conio.h>
#include<string.h>
using namespace std;
class student
{
private:
    int rollno;
    char name[20];
    class address
    {
    private:
        int houseno;
        char street[20];
        char city[20];
        char state[20];
        char pincode[8];
    public:
        void setaddress(int h,char *s,char *c,char *st,char *p)
        {
            houseno=h;
            strcpy(street,s);
            strcpy(city,c);
            strcpy(state,st);
            strcpy(pincode,p);
        }
        void showaddress()
        {
            cout<<"\n"<<houseno<<endl;
            cout<<street<<" "<<city;
            cout<<" "<<pincode<<endl;
            cout<<state;
        }
    };
    address add;
public:
    void setrollno(int r)
    {
        rollno=r;
    }
    void setname(char *n)
    {
        strcpy(name,n);
    }
    void setaddress(int h,char *s,char *c,char *st,char *p)
    {
        add.setaddress(h,s,c,st,p);
    }
    void showstudent()
    {
        cout<<"student Data"<<endl;
        cout<<rollno<<endl;
        cout<<name<<endl;
        add.showaddress();
    }
};
int main()
{
    student s1;
    s1.setrollno(100);
    s1.setname("AMAN");
    s1.setaddress(301,"matigarh","dhanbad","878607","JH");
    s1.showstudent();
}
*/
