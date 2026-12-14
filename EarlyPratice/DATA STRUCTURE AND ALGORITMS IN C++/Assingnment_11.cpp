/*
//                      Q16
#include<stdio.h>
#include<conio.h>
#include<iostream>
using namespace std;
void NaturalNumber(int,int);
int main()
{int x,y;
cin>>x>>y;
NaturalNumber(x,y);
}

void NaturalNumber(int a,int b)
{if(a>=b)
    {
    if(a%b==0)
    cout<<b;
    else
    NaturalNumber(b,a/b);
    }
  else
    {if(b%a==0)
    cout<<a;
    else
    NaturalNumber(a,b/a);
    }

}
*/
/*
//                      Q15
#include<stdio.h>
#include<conio.h>
#include<iostream>
using namespace std;
void NaturalNumber(int,int,int);
int main()
{int x;
cin>>x;
NaturalNumber(0,1,x);
}

void NaturalNumber(int a,int b,int x)
{
    int c;
    if(x==0)
        cout<<b;
    else
    NaturalNumber(b,a+b,--x);
}
*/
/*
//                      Q14
#include<stdio.h>
#include<conio.h>
#include<iostream>
using namespace std;
int NaturalNumber(int);
int main()
{int x;
cin>>x;
NaturalNumber(x);
}

int NaturalNumber(int data)
{int x,y;
  if(data==0)
    {return 0; }
  else
    {y=data%10;
     cout<<y<<" ";
     x=NaturalNumber(data/10);
    return x;}
}
*/
/*                   //something is wrong
//                 Q13
#include<stdio.h>
#include<conio.h>
#include<iostream>
using namespace std;
void NaturalNumber(int);
int main()
{int x;
cin>>x;
NaturalNumber(x);
}

void NaturalNumber(int data)
{int x,y;
  if(data==0)
    {cout<<" 1";
    }
  else
    {if(data%8!=0)
        cout<<" 1";
    else
        cout<<" 0";
     NaturalNumber(data/8);}
}
*/
/*
//                 Q12
#include<stdio.h>
#include<conio.h>
#include<iostream>
using namespace std;
void NaturalNumber(int);
int main()
{int x;
cin>>x;
NaturalNumber(x);
}

void NaturalNumber(int data)
{int x,y;
  if(data==0)
    {//cout<<" 1";
    }
  else
    {if(data%2!=0)
        cout<<" 1";
    else
        cout<<" 0";
     NaturalNumber(data/2);}
}
*/
/*
//                 Q11
#include<stdio.h>
#include<conio.h>
#include<iostream>
using namespace std;
int NaturalNumber(int);
int main()
{int x;
cin>>x;
NaturalNumber(x);
}

int NaturalNumber(int data)
{int x,y;
  if(data==0)
    {return 0; }
  else
    {
     x=NaturalNumber(data/10)+data%10;
     cout<<x<<" ";
    return x;}
}
*/
/*
//                 Q10
#include<stdio.h>
#include<conio.h>
#include<iostream>
using namespace std;
int NaturalNumber(int);
int main()
{int x;
cin>>x;
NaturalNumber(x);
}

int NaturalNumber(int data)
{int x;
  if(data==0)
    {return 0; }
  else
    {x=NaturalNumber(data-1)+data*data;
     cout<<x<<" ";
    return x;
    }
}
*/
/*
//                 Q9
#include<stdio.h>
#include<conio.h>
#include<iostream>
using namespace std;
int NaturalNumber(int);
int main()
{int x;
cin>>x;
NaturalNumber(x);
}

int NaturalNumber(int data)
{int x;
  if(data==0)
    {return 0; }
  else
    {x=NaturalNumber(data-1)+2*data-1;
     cout<<x<<" ";
    return x;
    }
}
*/
/*
//                 Q8
#include<stdio.h>
#include<conio.h>
#include<iostream>
using namespace std;
int NaturalNumber(int);
int main()
{int x;
cin>>x;
NaturalNumber(x);
}

int NaturalNumber(int data)
{int x;
  if(data==0)
    {return 0; }
  else
    {x=NaturalNumber(data-1)+2*data;
     cout<<x<<" ";
    return x;
    }
}
*/
/*
//                 Q7
#include<stdio.h>
#include<conio.h>
#include<iostream>
using namespace std;
int NaturalNumber(int);
int main()
{int x;
cin>>x;
NaturalNumber(x);
}

int NaturalNumber(int data)
{int x;
  if(data==0)
    {return 0; }
  else
    {x=NaturalNumber(data-1)+data;
     cout<<x<<" ";
    return x;}
}
*/
/*
//                 Q6
#include<stdio.h>
#include<conio.h>
#include<iostream>
using namespace std;
void NaturalNumber(int);
int main()
{int x,y;
y=x+1;
cin>>y;
NaturalNumber(y);
}

void NaturalNumber(int data)
{int x=data;
  if(data==1)
    {cout<<" 1"; }
  else
    {cout<<2*x-1<<" ";
    NaturalNumber(data-1);
    }
}
*/
/*                  //Q5
#include<stdio.h>
#include<conio.h>
#include<iostream>
using namespace std;
int NaturalNumber(int);
int main()
{int x;
cin>>x;
NaturalNumber(x);
}

int NaturalNumber(int data)
{
    int x;
  if(data==0)
    {cout<<"start ";
      return 0;}
  else
    {x=NaturalNumber(data-1)+1;
    cout<<2*x-1<<" ";
    return x;}
}
*/
/*
//                 Q4
#include<stdio.h>
#include<conio.h>
#include<iostream>
using namespace std;
int NaturalNumber(int);
int main()
{int x,y;
y=x+1;
cin>>y;
NaturalNumber(y);
}

int NaturalNumber(int data)
{int x=data;
  if(data==1)
    {cout<<" 2"; }
  else
    {cout<<2*x--<<" ";
    NaturalNumber(data-1);
    }
}
*/
/*
//                 Q3
#include<stdio.h>
#include<conio.h>
#include<iostream>
using namespace std;
int NaturalNumber(int);
int main()
{int x;
cin>>x;
NaturalNumber(x);
}

int NaturalNumber(int data)
{
    int x;
  if(data==0)
    {cout<<"start ";
      return 0;}
  else
    {x=NaturalNumber(data-1)+1;
    cout<<2*x<<" ";
    return x;}
}
*/
/*
//                 Q2
#include<stdio.h>
#include<conio.h>
#include<iostream>
using namespace std;
void NaturalNumber(int);
int main()
{int x,y;
y=x+1;
cin>>y;
NaturalNumber(y);
}

void NaturalNumber(int data)
{int x=data;
  if(data==1)
    {cout<<"1";}
  else
    {cout<<x--<<" ";
    NaturalNumber(data-1);
    }
}
*/
/*
//                 Q1
#include<stdio.h>
#include<conio.h>
#include<iostream>
using namespace std;
int NaturalNumber(int);
int main()
{int x;
cin>>x;
NaturalNumber(x);
}

int NaturalNumber(int data)
{
    int x;
  if(data==0)
    {cout<<"start ";
      return 0;}
  else
    {x=NaturalNumber(data-1)+1;
    cout<<x<<" ";
    return x;}
}
*/
