#include <iostream>
using namespace std;

inline int fun( int a, int b){
    return a+b;

}

main(){
    int sum=fun(5,6);
    cout<< sum;
    return 0;
}