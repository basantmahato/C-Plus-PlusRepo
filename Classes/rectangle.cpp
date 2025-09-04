#include <iostream>
using namespace std;

class rectangle
{
    private:
    int length;
    int breadth;


    public:
    int area(int a,int b)
    {
        length=a;
        breadth=b;
     cout<<"Area of rectangle" << a*b<<endl;
    };
};

int main(){

    rectangle ob1;
    ob1.area(5,6);

    return 0;

};