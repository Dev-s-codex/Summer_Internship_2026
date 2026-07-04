#include <iostream>
using namespace std;
class Calculator
{
public:
    int add(int a, int b)
    {
        return a + b;
    }
    int subtract(int a, int b)
    {
        return a - b;
    }
};
int main()
{
    Calculator calc;
    cout << "Sum: " << calc.add(16, 4) << endl;
    cout << "Difference: " << calc.subtract(999, 99) << endl;
    return 0;
}   