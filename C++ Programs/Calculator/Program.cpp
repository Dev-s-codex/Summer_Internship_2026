#include<iostream>
using namespace std;
int main()
{
    int a,n,b;
    cout<<"Enter the value of A : ";
    cin>>a;
    cout<<"Enter the value of B : ";
    cin>>b;
    cout<<endl<<"Choose From the following : ";
    cout<<endl<<"Press 1 for Addition";
    cout<<endl<<"Press 2 for Substraction";
    cout<<endl<<"Press 3 for Multiplication";
    cout<<endl<<"Press 4 for Division";
    cout<<endl<<"Enter your choice : ";
    cin>>n;
    if(n==1)
    {
        cout<<"Addition of "<<a<<" and "<<b<<" is "<<a+b;
    }
    else if (n==2)
    {
        cout<<"Substraction of "<<a<<" and "<<b<<" is "<<a-b;
    }
    else if (n==3)
    {
        cout<<"Multiplication of "<<a<<" and "<<b<<" is "<<a*b;
    }
    else if (n==3)
    {
        cout<<"Division of "<<a<<" and "<<b<<" is "<<a/b;
    }
    else
    {
        cout<<"Choose from 1 to 4 only.";
    }
    return 0;
}