#include <iostream>
using namespace std;
class Car
{
public:
    void company()
    {
        cout << "Company: Toyota" << endl;
    }
};
class SportsCar : public Car
{
public:
    void model()
    {
        cout << "Model: Supra MK4" << endl;
    }
};
int main()
{
    SportsCar c;
    c.company();
    c.model();
    return 0;
}