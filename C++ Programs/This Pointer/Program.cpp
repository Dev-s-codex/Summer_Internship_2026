#include <iostream>
using namespace std;
class calc
{
    int a,b;
    public:
        void input(int a,int b)
        {
            this->a=a+b;
            this->b=a-b;
        }
        void output()
        {
            cout<<"a = "<<a<<endl<<"b = "<<b;
        }
};
int main()
{
    calc x;
    x.input(12,8);
    x.output();
    return 0;
}