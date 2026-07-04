#include<iostream>
using namespace std;
int main()
{
    int n,r,s,t=0;
    cout<<"Enter a number : ";
    cin>>n;
    r=n;
    while(n!=0)
    {
        s=n%10;
        t=t*10+s;
        n=n/10;
    }
    if(r==t)
    {cout<<"It is Palindrome.";
    }
    else
    {
        cout<<"It is not a Palindrome.";
    }
return 0;
}