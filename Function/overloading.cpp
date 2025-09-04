#include <iostream>
using namespace std;

void add()
{
    int a = 5, b = 5;
    cout << "sum=" << a + b << endl;
}

void add(int a, int b)
{
    cout << "sum=" << a + b << endl;
}

int main()
{
    add();
    add(5, 8);  // This will call the add function with float parameters
    return 0;
};
