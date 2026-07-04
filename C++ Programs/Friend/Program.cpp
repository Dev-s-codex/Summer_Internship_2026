#include <iostream>
using namespace std;
class Number
{private:
           int value;
    public:
        Number(int v) : value(v)
        {
        }
        friend Number increment(Number num);
        void display()
        {
            cout << "Value: " << value << endl;
        }
};
Number increment(Number num)
{
    num.value++;
    return num;
} 
int main() {
    Number num(7);
    num.display();
    num = increment(num);
    num.display();
    return 0;
}