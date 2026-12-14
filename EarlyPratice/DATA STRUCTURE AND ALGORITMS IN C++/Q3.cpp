
#include<iostream>
#include<conio.h>
using namespace std;

class BankAccount
{
private:
    char name[15],add[15];
    int Type_of_acc,bal,no_t=0,acc_no=100;
public:

 void setdata()
 {cout<<"name "<<"add "<<"Type_of_acc "<<"bal "<<"no_t "<<endl;
  cin>>name>>add;
  cin>>Type_of_acc>>bal>>no_t;
   int i=99;
   acc_no=i+1;
 }

  void getdata(BankAccount c)
 {cout<<c.name<<" "<<c.add<<" ";
  cout<<c.Type_of_acc<<" "<<c.bal<<" "<<c.no_t<<" "<<c.acc_no;}

/* void U_Acc_no()
 {acc_no=i+1;}*/

 void more_amount(int a)
 {cout<<"current bal"<<bal;
  bal=a+bal;
  no_t++;
  cout<<"new bal "<<bal;}

 void withdrow(int a)
  {cout<<"current bal"<<bal;
  bal=bal-a;
  no_t++;
  cout<<"new bal "<<bal<<" withdrow "<<a;}

 void change_add();

};

void BankAccount::change_add()
  {cout<<"old add"<<add;
     cin>>add;
   cout<<"new add"<<add;}

int main()
{
    int x;
//    cout<<"Enter number of employee";
//    cin>>x;
int i=0;
    BankAccount C1[i];

  while(1)
  {
      cout<<"Enter what you want\n";
      cin>>x;
      switch(x)
      {case 1:
       C1[i].setdata();
       continue;
       case 2:
       C1[i].getdata(C1[i]);
       continue;
       case 3:
       C1[i].more_amount(50);
       C1[i].getdata(C1[i]);
       continue;
       case 4:
       C1[i].withdrow(25);
       C1[i].getdata(C1[i]);
       continue;
       case 5:
       C1[i].change_add();
       C1[i].getdata(C1[i]);
       continue;
       case 6:
        exit(0);
      }
  }
}
/*
#include<iostream>
#include<conio.h>
using namespace std;
class Customer
{publi:
    int age,ac;
    char name[15],add[15];

};
class Account
{
public:
    int ac;
    float tm,wm,dm,ir;
};
class RBI
{
    void tom()
    {}
    void wdm()
    {}
    void itrm()
    {}
    void dm()
    {}
};
class SBI:public Customer,public Account,public RBI
{
void itrm(float a)

};
class ICIC:public Customer,public Account,public RBI
{

};
class PNB:public Customer,public Account,public RBI
{

};*/
/*
#include<iostream>
#include<conio.h>
using namespace std;
class student
{
    private:
     int roll_no,c1,c2,c3,avg;
    public:
       void stu()
        {cin>>roll_no;
        if(roll_no>101)
            cout<<"wrong input";
        >>c1>>c2>>c3;
           avg=c1+c2+c3;
           avg=avg/3;
        }

    void getter()
     {cout<<roll_no<<" "<<c1<<" "<<c2<<" "<<c3<<" "<<endl;
     cout<<"and average is "<<avg<<endl;}
};

int main()
{
    student s[2];
    for(int i=0;i<2;i++)
        {s[i].stu();
        }
for(int i=0;i<2;i++)
        {s[i].getter();}
return 0;
}
*/
/*
#include<iostream>
//#include<conio.h>
using namespace std;
class student
{
    private:
     int roll_no,c1,c2,c3,avg;
    public:
        student(int a,int b,int c,int d)
        {roll_no=a,c1=b,c2=c,c3=d;
           avg=c1+c2+c3;
           avg=avg/3;
        }

    void getter()
     {cout<<roll_no<<" "<<c1<<" "<<c2<<" "<<c3<<" "<<endl;
     cout<<"and average is "<<avg<<endl;}
};

int main()
{
    int a,b,c,d;
    student s;
    for(int i=0;i<2;i++)
        {cin>>b>>c>>d;
        a=i+1;
      student (s[i]=(a,b,c,d));
        }
for(int i=0;i<2;i++)
        {s[i].getter();}
return 0;
}
*/
/*
#include<iostream>
#include<conio.h>
using namespace std;

class Employees
{
    private:
     char name[20];
     int salary,date;
    public:

     void setter()
     {cout<<"Enter sal,date,name"<<endl;
      cin>>salary>>date>>name;}

    void getter()
     {cout<<salary<<" "<<date<<" "<<name<<endl;}
};

int main()
{
    Employees E1[3];
    for(int i=0;i<3;i++)
        E1[i].setter();
    for(int i=0;i<3;i++)
        E1[i].getter();

return 0;
}
*/
/*
#include<iostream>
#include<conio.h>
using namespace std;

class Shape
{  public:

     void s1()
{cout<<"this is a shape";}
};

class Rectangle: public Shape
{
public:
    void s2()
    {cout<<"This is rectangle shape";}

     class Square
    {public:

        void s4()
    {cout<<"Square is a rectangle";}

    };

};

class Circle: public Shape
{public:
   void s3()
    {cout<<"This is circular shape";}
};

int main()
{
    Rectangle R1;
    R1.s2();
  /*  Rectangle::Square q1;
   // Square q1;
    q1.s1();*//*
return 0;
}
*/
/*
#include<iostream>
#include<conio.h>
using namespace std;
class Rectangle
{  private:
      int l,b;
   public:
    Rectangle(int a,int b)
    {l=a;
    this->b=b;
    }
    int area()
    {cout<<"Enter l,b";
       // cin>>l>>b;
        return l*b;
    }
    int perimeter()
    {cout<<"Enter l,b";
     //   cin>>l>>b;
        return 2*(l+b);
    }

};
class Square: public Rectangle
{
private:
    int s;
public:

    Square(int a):Rectangle(a,a)//               MAZA A GAYA
       {s=a; }
    int area()
    {return s*s;}
       int perimeter()
    {return s*4;}

};
int main()
{
    int x[10];
    Rectangle r1(3,4);
    Square s1;//<-ye error dega  //Square s1[10]={1,2,3,4,5,6,7,8,9,10};
    //r1.Rectangle(3,4);
    cout<<r1.area()<<endl;
    cout<<r1.perimeter()<<endl;
    //s1.Square(3);
    /*for(int i=0;i<10;i++)
    {
        cin>>x[i];
      Square s1[i].Square=x[i];
    }*//*
    for(int i=0;i<10;i++)
    {cout<<s1[i].area()<<endl;
    cout<<s1[i].perimeter()<<endl;
    }
}
*/
/*
#include<iostream>
#include<conio.h>
using namespace std;
class Rectangle
{  private:
      int l,b;
   public:
    Rectangle(int a,int b)
    {l=a;
    this->b=b;
    }
    int area()
    {cout<<"Enter l,b";
       // cin>>l>>b;
        return l*b;
    }
    int perimeter()
    {cout<<"Enter l,b";
     //   cin>>l>>b;
        return 2*(l+b);
    }

};
class Square: public Rectangle
{
private:
    int s;
public:

    Square(int a):Rectangle(a,a)//               MAZA A GAYA
       {s=a; }
    int area()
    {return s*s;}
       int perimeter()
    {return s*4;}

};
int main()
{
    Rectangle r1(3,4);
    Square s1(3);
    //r1.Rectangle(3,4);
    cout<<r1.area()<<endl;
    cout<<r1.perimeter()<<endl;
    //s1.Square(3);
    cout<<s1.area()<<endl;
    cout<<s1.perimeter()<<endl;
}
*/
/*
#include<iostream>
#include<conio.h>
using namespace std;
class Member
{
    public:
    long int pn;
    int age,pt;
    char name[15],lm[15],b;
    int printSalary()
    {   return 10;
    }
    int sett()
    {
        cout<<"Enter name age pn pt-b-lm";
        cin>>name>>age>>pn>>pt>>b>>lm;
    }
    void gett()
    {
        cout<<"name "<<name<<endl;
        cout<<"age "<<age<<endl;
        cout<<"Phone Number "<<pn<<endl;
        cout<<"plot No,block,land_mark"<<endl;
        cout<<pt<<b<<lm<<endl;
    }
};
class Employee:public Member
{
private:
    char sp;
public:

};
class Manager:public Member
{
private:
    char dp;
public:

};
int main()
{
    Employee E1;
    Manager M1;
    E1.sett();
    E1.gett();
    cout<<E1.printSalary();
     M1.sett();
    M1.gett();
    cout<<M1.printSalary();
}
*/
/*
#include<iostream>
#include<conio.h>
using namespace std;
struct student
{
private:
    int x,y;
public:
int setter(student s)
{cin>>s.x>>s.y;
 return s.x+s.y;
}/*
void getter()
{cout<<<<endl;
}*//*
};
int main()
{
    student S1,S2;
    int x,y;
    cout<<S1.setter(S2);
   // S1.getter();
}
*/
/*
#include<iostream>
#include<conio.h>
using namespace std;
struct art
{
    int x,y;
art add(art A2)
{art B;
B.x= x+A2.x;
B.y= y+A2.y;
return B;
}
art sub(art A2)
{art B;
B.x= x-A2.x;
B.y= y-A2.y;
return B;
}
art mul(art A2)
{art B;
B.x= x*A2.x;
B.y= y*A2.y;
return B;
}
};

int main()
{
    art A1,A2,A3,A4,A5;
    cin>>A1.x>>A1.y;
    cin>>A2.x>>A2.y;
    cout<<A1.x<<" "<<A1.y<<" "<<A2.x<<" "<<A2.y;
    cout<<"\n";
    A4=A1.add(A2);
    cout<<A4.x<<" "<<A4.y;
    cout<<"\n";
    cout<<A1.x<<" "<<A1.y<<" "<<A2.x<<" "<<A2.y;
    cout<<"\n";
    A3=A1.sub(A2);
    cout<<A3.x<<" "<<A3.y;
    cout<<"\n";
    cout<<A1.x<<" "<<A1.y<<" "<<A2.x<<" "<<A2.y;
    cout<<"\n";
    A5=A1.mul(A2);
    cout<<A5.x<<" "<<A5.y;

    }
    */
/*
#include<iostream>
#include<conio.h>
using namespace std;
struct Marks
{
    int roll_no,n=0;
    float chem_marks,maths_marks,phy_marks,p;
};
struct Marks per(Marks b,Marks c,Marks d)
{
    Marks perc,fn;
    if(b<fn.n||c<fn.n||d<fn.n)
    { cout<<"Invalid number"; }
    else
    {if(b=>100||c=>100||d=>100)
        {cout<<"Invalid input";
        }
     else
        {
            perc=b+c+d;
            perc=perc/100;
        }
    }
    return perc;
};
struct void display(struct Marks a,struct Marks b,struct Marks c,struct Marks d,struct Marks e)
{cout<<a<<" "<<b<<" "<<c<<" "<<d<<" "<<e<<endl;
};
int main()
{
   struct Marks y,M1.roll_no=1,M1.chem_marks=45,M1.maths_marks=96,M1.phy_marks=99;
   y.p=struct per(M1.chem_marks,M1.maths_marks,M1.phy_marks);
   cout<<y.p;
   struct display(M1.roll_no,M1.chem_marks,M1.maths_marks,M1.phy_marks,y.p);
}
*/
/*
#include<iostream>
#include<conio.h>
using namespace std;
struct dist
{
    int feet,inch;
};
struct dist add(struct dist a,struct dist b)
{
    struct dist d;
    d.feet = a.feet + b.feet;

    if(a.inch+b.inch>=12)
    {
        d.feet = d.feet+((a.inch+b.inch)/12);
        d.inch = (a.inch + b.inch)-(((a.inch+b.inch)/12)*12);
    }

    else
    {
        d.inch = a.inch+b.inch;
    }

    return d;

};
int main()
{
    struct dist d1={36,2},d2={85,0};
    struct dist d = add(d1,d2);
    cout<<d.feet<<" feet and "<<d.inch<<" inch"<<endl;
}

/*
#include<iostream>
#include<conio.h>
using namespace std;

class distance
{
private:
float inch,feet;
public:

   float add(distance a,distance b)
    {
        float c;
        distance temp;
        temp.inch=inch + a.inch;
        temp.feet=feet + b.feet;
        c=temp.feet+temp.inch;
        return c;
    }

    void setter(float a,float b)
    {inch=a; feet=b;
    }

}D1,D2;

int main()
{
    int a,b;
   // distance D1,D2;

    cin>>a>>b;
    D1.setter(a,b);

    cout<<endl;
    cin>>a>>b;

    D2.setter(a,b);

    cout<<D1.add(D2)<<endl;

}
*/
/*
//                      Q2 and Q3 coomplete
#include<iostream>
#include<conio.h>
using namespace std;
struct student
{
    int roll_no,age;
    char name[20];
    float marks;

  void store()
    {cout<<"Enter roll,name,marks and roll"<<endl;
     cin>>roll_no>>name>>marks>>age;
    }

    void print()
    {cout<<roll_no<<" "<<name<<" "<<marks<<" "<<age<<endl;
    }

};

int main()
{
    student S1[15];
    for(int i=0;i<15;i++)
    {
        S1[i].store();
    }
    for(int i=1;i<15;i++)
    {
        S1[i].print();
    }
}

//                        Q1 coomplete
/*
#include<iostream>
#include<conio.h>
using namespace std;
struct student
{
    int roll_no,age;
    char name[20];
    float marks;

  void store()
    {cout<<"Enter roll,name,marks and roll"<<endl;
     cin>>roll_no>>name>>marks>>age;
    }

    void print()
    {cout<<roll_no<<" "<<name<<" "<<marks<<" "<<age<<endl;
    }

};

int main()
{
    student S1;
    S1.store();
    S1.print();
   // cin>>S1.roll_no>>S1.name>>S1.marks>>S1.age;
    //cout<<S1.roll_no<<" "<<S1.name<<" "<<S1.marks<<" "<<S1.age<<endl;
}
*/
/*
#include<iostream>
#include<conio.h>
using namespace std;
class Employee
{
private:
    int empid;
    char name[20];
    int salary;
public:

    Employee setter(Employee E)
    {cout<<"\nEnter empid,name,salary ";
     cin>>E.empid>>E.name>>E.salary;
     }

      void getter(Employee E)
     {cout<<E.empid<<" "<<E.name<<" "<<E.salary<<endl;
     }

        int get(Employee E);

 };
Employee arrange(Employee E2[],int sz);

  int Employee::get(Employee E)
     {//cout<<salary;
     return E.salary;
     }

int main()
{
    int x;
    Employee E1,E2[10],y;
  //  E1.setter(E1);
  //  E1.getter(E1);
  cout<<"Enter array capacity"<<endl;
  cin>>x;

    for(int i=0;i<x;i++)
    {E2[i].setter(E2[i]);}

    for(int i=0;i<x;i++)
    {E2[i].getter(E2[i]);}

    y=arrange(E2,x);
    cout<<"\n "<<(y)<< endl;

    getch();
}
Employee arrange(Employee E2[],int sz)
{
    Employee temp;
    for(int i=0;i<sz-1;i++)
    {if(E2[i].get(E2[i])<=E2[i+1].get(E2[i+1]))
    {  }
    else
     {
         temp=(E2[i+1].get(E2[i+1]));
         E2[i+1].get(E2[i+1])=E2[i].get(E2[i])
         E2[i].get(E2[i])=temp;
     }
    }
    E2[i].getter(E2[i]);
    return E2[i].get(E2[i]);
}
*/
/*
#include<iostream>
#include<conio.h>
using namespace std;
class Employee
{
private:
    int empid;
    char name[20];
    int salary;
public:

    Employee setter(Employee E)
    {cout<<"\nEnter empid,name,salary ";
     cin>>E.empid>>E.name;
    }

      Employee setsal(Employee E)
     {

     }
      void getter(Employee E)
     {cout<<E.empid<<" "<<E.name<<" "<<E.salary<<endl;
     }

 };

Employee highest(Employee E2[],int sz);

 int main()
{
    int x;
    Employee E1,E2[10],y;
  //  E1.setter(E1);
  //  E1.getter(E1);
  cout<<"Enter array capacity"<<endl;
  cin>>x;

    for(int i=0;i<x;i++)
    {E2[i].setter(E2[i]);
     E2[i].setsal(E2[i]);
    }

    for(int i=0;i<x;i++)
    {E2[i].getter(E2[i]);}

}
/*Employee highest(Employee E2[],int sz)
{
    for(int i=0;i<x;i++)
    {E2[i].sal(E2[i]);}
}
*/
