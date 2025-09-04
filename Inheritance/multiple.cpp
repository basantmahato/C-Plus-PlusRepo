#include <iostream>
using namespace std;

class eat{
    public:
    eating(){
        cout<<"eating";
    }
};


class walk{
    public:
    walking(){
        cout<<"walking";
    }
};

class human: public walk,public eat{

};


int main(){
    human object;
    object.eating();
    object.walking();

    return 0;
};

