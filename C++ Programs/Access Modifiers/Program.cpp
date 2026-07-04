#include <iostream>
using namespace std;
class Student
{
private:
    int marks;
protected:
    int rollNo;
public:
    void setData()
    {
        marks = 90;
        rollNo = 101;
    }
    void display()
    {
        cout << "Marks = " << marks << endl;
        cout << "Roll No = " << rollNo << endl;
    }
};
class Result : public Student
{
public:
    void showRollNo()
    {
        cout << "Roll No = " << rollNo << endl;
    }
};
int main()
{
    Result r;
    r.setData();
    r.display();
    r.showRollNo();
    return 0;
}