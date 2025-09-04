#include <iostream>
using namespace std;

class room{
    public:
    double length;
    double breadth;

    double calculateArea()
    {
        return length*breadth;
    }
};

int main()
{
    room room1;

    room1.length = 10.5;
    room1.breadth = 15.5;

    cout << room1.calculateArea();
};