//>>>>>>>>>>>>           >>>>>>>>>>>>>          ARRAY              >>>>>>>>>>>>                 >>>>>>>>>>>>>
/*
#include<iostream>
#include<array>
using namespace std;
int main()
{
    array <int,5> data_array={11,22,33,44};
    cout<<data_array.at(2);//return value of index 2
    //cout<<data_array.at(6);//error
    cout<<endl;
    cout<<data_array[3];//same as cout<<data_array.at(2)
    cout<<endl;
    cout<<data_array.front();//give 0 index value
    cout<<endl;
    cout<<data_array.back();//give last index value
    cout<<endl;
    data_array.fill(56);//fill 56 in all index
    for(int i=0;i<=5;i++)
        {cout<<data_array[i];
    cout<<" ";}
}
*/
/*
#include<iostream>
#include<array>
using namespace std;
int main()
{                                                     here >=,<=,!=,etc is appiled
    array <int,5> data_array1={11,22,33,44};
    array <int,5> data_array2={55,66,77,88};
    cout<<endl;
    data_array1.swap(data_array2);
     for(int i=0;i<=5;i++)
        {cout<<data_array1[i];
    cout<<" ";}
    cout<<endl;
    for(int i=0;i<=5;i++)
        {cout<<data_array2[i];
    cout<<" ";}
    cout<<endl;
    cout<<"size is "<<data_array1.size();
cout<<endl;
if(data_array1==data_array2)
    cout<<"yes";
else
    cout<<"no";
}
*/
/*
#include<iostream>
using namespace std;
class student
{private:
    string name;
    int age;
public:
    void setstudent(string s,int a)
    {name=s; age=a;
    }                                       here >=,<=,!=,etc is not appiled
    void showstudent()
    {cout<<"\nName: "<<name;
     cout<<"\nAge: "<<age;
    }
};
int main()
{
    pair <string,int> p1;
    pair <string,string> p2;
    pair <string,float> p3;
    pair <int,student> p4;
    p1=make_pair("Rahul",16);
    p2=make_pair("India","new Delhi");
    p3=make_pair("Drilling C++",345.5f);
    student s1;
    s1.setstudent("AMan",17);
    p4=make_pair(1,s1);
    cout<<"\npair 1";
    cout<<p1.first<<" "<<p1.second;
    cout<<"\npair 2";
    cout<<p2.first<<" "<<p2.second;
    cout<<"\npair 3";
    cout<<p2.first<<" "<<p2.second;
    cout<<"\npair 3";
    cout<<p3.first<<" "<<p3.second;
    cout<<"\npair 4";
    cout<<p4.first<<" ";
    student s2=p4.second;
    s2.showstudent();
}
*/
/*
#include<iostream>
#include<tuple>
using namespace std;
int main()
{                                               here >=,<=,!=,etc is appiled
    tuple<string,int,int>t1;
    tuple<string,int,int>t2;
    t1=make_tuple("Aman",16,19);
    cout<<get<0>(t1)<<" "<<get<1>(t1)<<" "<<get<2>(t1);
    t2=make_tuple("Aman",1,19);
    cout<<get<0>(t1)<<" "<<get<1>(t1)<<" "<<get<2>(t1);
    cout<<endl;
    if(t1==t2)
        cout<<"yes";
        else
            cout<<"no";
}
*/
//------- >>>>>>>>>>--------<<<<<<<<<< --------->>>>>>>>>>    VECTOR     <<<<<<<<<<-----------<<<<<<<<<< --------->>>>>>>>>>>>>> ---------
/*
#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int> v1{10,20,30};
    vector<string> v2{"AMAN","KUMAR"};
    vector<int>v3(5,10);
    vector<string>v4(3);
    for(int i;i<3;i++)
        cout<<v1[i]<<" ";
    for(int i;i<5;i++)
        cout<<v3[i]<<" ";
}
*/
/*
#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int> v1{10,20,30,40,50};
    vector<string> v2{"AMAN","KUMAR"};
    vector<int>v3(5,10);//this line is not running
    vector<string>v4(3);
    for(int i;i<3;i++)
        cout<<v1[i]<<" ";
    for(int i;i<5;i++)
        {cout<<v3[i]<<" ";}
        cout<<v2[0]<<" ";
        cout<<v2[1]<<" ";
}
*/
/*
#include<iostream>
#include<vector>
using namespace std;
int main()
{

    /*
    vector<int> v1;
    cout<<v1.capacity()<<endl;
    v1.push_back(10);
    cout<<v1.capacity()<<endl;
    v1.push_back(20);
    cout<<v1.capacity()<<endl;
    v1.push_back(20);
    v1.push_back(20);
    v1.push_back(20);
    cout<<v1.capacity()<<endl;
    *//*
    vector<int> v1;
    cout<<v1.capacity()<<endl;
    for(int i;i<9;i++)
    v1.push_back(10*(i+1));
    cout<<v1.capacity()<<endl;
    for(int i;i<5;i++)
    {v1.pop_back();}
    cout<<v1.capacity()<<endl;//pop karne pe bhi capacity ka value(16) change nahi ho raha hai
}
*/
/*
#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int> v1;
    cout<<v1.capacity()<<endl;
    for(int i;i<9;i++)
    v1.push_back(10*(i+1));
    cout<<v1.capacity()<<endl;
    for(int i;i<5;i++)
    {v1.pop_back();}
    cout<<v1.capacity()<<endl;

    for(int i;i<9;i++)
    {cout<<v1[i]<<endl;}
cout<<endl;
    cout<<v1.front()<<endl;
    cout<<v1.back()<<endl;
cout<<endl;
    vector<int>::iterator it=v1.begin();
    v1.insert(it+3,35);
   for(int i;i<v1.size();i++)
    {cout<<v1[i]<<endl;}
cout<<endl;

    cout<<v1.size()<<endl;//give number of element is present in vector
    v1.clear();//clear all element in vector
    cout<<"capacity is "<<v1.capacity()<<endl;
    cout<<"total element is"<<v1.size()<<endl;

}
*/
