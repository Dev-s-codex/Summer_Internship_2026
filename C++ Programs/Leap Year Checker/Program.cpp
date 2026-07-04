#include<iostream>
using namespace std;
int main()
{
    int x;
    cout<<"Enter the Year : ";
    cin>>x;
    if((x%400==0) || (x%4==0 && x%100!=0))
    {
        cout<<"It is a Leap Year.";
    }
    else
    {
        cout<<"It is not a Leap Year.";
    }
    return 0;
}