#include <iostream>
using namespace std;

class recatngle{
    private:
    int length,breadth;

    public:
    recatngle(){
        cout <<"enter length";
        cin>>length;

        cout <<"enter breadth";
        cin>>breadth;


        cout<<"area of rectangle ="<< length*breadth;

    }
};

int main(){
    recatngle object;
}