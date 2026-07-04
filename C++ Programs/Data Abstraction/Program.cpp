#include <iostream>
using namespace std;
class Try
{
private:
   int num;
   char ch;

public:
   void putdata(int n, char c)
   {
      num = n; ch = c;
   }
   void getdata()
   {
      cout<<"Numbers is: "<<num<< endl;
      cout<<"Char is: "<<ch<<endl;
   }
};
int main()
{
   Try obj;
   obj.putdata(100, 'X');
   obj.getdata();
   return 0;
}