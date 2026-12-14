/*                                   // QUOATION 1
#include<iostream>
#include<conio.h>
using namespace std;
//
class Employee
{
private:
    int empid;
    char name[10];
    float salary;
public:

     void setEmployee()
    {cin>>empid>>name>>salary;}

/*
    void setEmployee(int a,char b,int c)
    {empid=a; name=b; salary=c;}

  *//*   void showEmployee()
    {cout<<empid<<name<<salary;}
};
int main()
{
    Employee E1;
    E1.setEmployee();
    E1.showEmployee();
*//*    int a,c,i;
    char b[10];
    cin>>a>>endl;
    for(i=0;b[i]!='\0';i++)
        cin>>b[i];
    cout>>endl;
    cin>>c>>endl;
    E1.setEmployee(a,*b,c)

*//*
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
    string name;
    float salary;
public:

     void setter(int a,string b, float c)
    {empid=a; name=b; salary=c;}

     void getter()
    {cout<<empid<<name<<salary;}
};
int main()
{
    Employee E1;
    E1.setter(4,"aman",0.32);
    E1.getter();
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
    string name;
    float salary;
public:

     void setter(int a,string b, float c)
    {empid=a; name=b; salary=c;
    float g(float salary)
    {
        float y,temp;
        int x=1;
        if(int i==1)

       {float x=salary;
       i=i+1;}

     if(i==2)
     {
         if(x>salary)
               y=x;
        else
             y=salary;
     }
    return y;
    }
    }

     void getter()
    {cout<<empid<<name<<salary<<endl;}
};
int main()
{
    Employee E1,E2,E3;
    E1.setter(0,"aman",0.32);
    E2.setter(1,"m",0.33);
    E3.setter(2,"a",0.33);
    E1.getter();
    E2.getter();
    E3.getter();
    cout<<"\n \n"<<float g(float salary);
}
*/

