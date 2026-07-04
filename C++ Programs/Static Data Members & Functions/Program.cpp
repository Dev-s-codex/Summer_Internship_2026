#include <iostream>
using namespace std;
class Counter
{
public:
    static int count;
    Counter()
    {
        count++;
    }
    static void showCount()
    {
        cout << "Total objects created: " << count << endl;
    }
};
int Counter::count = 0;
int main()
{
    Counter obj1;
    Counter obj2;
    Counter obj3;
    Counter::showCount();
    cout << "Direct access: " << Counter::count << endl;
    return 0;
}   