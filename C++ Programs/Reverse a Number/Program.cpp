#include<iostream>
using namespace std;
int main()
{
    int n,rev=0,x;
    cout<<"Ennter a numbber : ";
    cin>>n;
    while(n!=0)
    {
        x=n%10;
        rev=rev*10+x;
        n=n/10;
    }
    cout<<"Reverse = "<<rev;
    return 0;
}