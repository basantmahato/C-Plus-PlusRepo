#include <iostream>
using namespace std;

class employye{
    private:
    int salary;

    public:
    void setsalary(int s){
        salary =s;
    }

    int getsalary(){
        return salary;
    }
};



int main(){
    employye obj;

    obj.setsalary(30000);
    cout<<obj.getsalary();

    return 0;
};