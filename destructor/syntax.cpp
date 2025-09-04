#include <iostream>
using namespace std;

class syntax
{
private:
    int a=7 ,b =8;
    int sum;
public:
  syntax(){
        sum =a+b;
        cout<<"sum of a +b ="<< sum <<endl;

    }

    ~syntax(){
        cout<<"destroyed" << endl;
    }
};

int main(){

    syntax object;
    return 0;
};

