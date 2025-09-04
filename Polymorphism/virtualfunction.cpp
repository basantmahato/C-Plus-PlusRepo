#include <iostream>
using namespace std;

class Base{
    public:
    virtual void display(){
        cout <<"called virtual base class funtion"<<endl;

    }

    void print(){
        cout<<"called base class print funtion"<<endl;
        
    }
};


class Child :public Base{
    public:
    void display(){
        cout<<"called child display funtion"<<endl;

    }

    void print(){
        cout<<"called child print function"<<endl;
    }
};


int main(){
    Base*base;
    Child child;
    base =&child;

    base->display();

    base->print();
};