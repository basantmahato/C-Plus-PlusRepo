#include <iostream>
using namespace std;

class A {
private:
    int a = 10;

    friend void b(A r1); 
};

void b(A r1) { 
    cout << "a=" << r1.a << endl; 
}

int main() { 
    A obj;
    b(obj);
    return 0; 
}