#include <iostream>
using namespace std;
int main()
{
    int n,a=-1,b=1,c,i;
    cout<<"Enter a Number: ";
    cin>>n;
    cout<<"Fibonacci Series:- "<<endl;
    for(i=0; i<=n;i++)
    {
        c=a+b;
        a=b;
        b=c;
        cout<<c<<" ";
    }
    return 0;
}   