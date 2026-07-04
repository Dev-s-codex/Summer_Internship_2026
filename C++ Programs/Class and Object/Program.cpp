#include <iostream>
using namespace std;
class Sum 
{
 public:
    int add(int a, int b)
    {int s;
    s=a+b;
    cout<<"Sum: "<<s<<endl;
    return s;
    }
};
int main()
{
    int a, b;
    cout << "Enter the value of A: ";
    cin >> a;
    cout << "Enter the value of B: ";
    cin >> b;
    Sum calc;
    calc.add(a, b);  
    return 0;
}   