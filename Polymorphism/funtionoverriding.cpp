#include <iostream>
using namespace std;

class Parent{
    public:
    void sum(){
        cout<<"sum="<<2+2 <<endl;

    }
};


class Child: public Parent{
    public:
    void sum(){
        cout<<"sum="<<3+3 <<endl;
    }
};


int main(){
    Child obj;
    obj.sum();

    return 0;
};