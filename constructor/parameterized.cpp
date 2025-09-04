#include <iostream>
using namespace std;

class Add {
public:
    
    Add(int a, int b) {
        int sum = a + b;
        cout << "Sum = " << sum << endl;  
    }
};

int main() {
    
    Add obj(7, 8);  

    return 0;
}
