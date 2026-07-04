#include<iostream>
using namespace std;
int main()
{int a,b,temp;
    cout<<"Enter Value of A := ";
    cin>>a;
    cout<<endl<<"Enter Value of B := ";
    cin>>b;
    cout<<endl<<"Before swap:";
    cout<<endl<<"A = "<<a;
    cout<<endl<<"B = "<<b;
    temp=a;
    a=b;
    b=temp;
    cout<<endl<<"After swap:";
    cout<<endl<<"A = "<<a;
    cout<<endl<<"B = "<<b;
return 0;
}