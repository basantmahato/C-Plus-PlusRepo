#include <iostream>
using namespace std;

// Creating classes

class eat {
public:
    void eating() { // Add the return type 'void'
        cout << "eating\n"; // Added newline for better readability
    }
};

class boy : public eat {
public:
    void walking() { // Add the return type 'void'
        cout << "walking\n"; // Added newline for better readability
    }
};

class human : public boy, public eat {
public:
    void talking() { // Add the return type 'void'
        cout << "talking\n"; // Added newline for better readability
    }
};

// Creating main function

int main() {
    human object;
    object.talking(); // Call the method from the human class
    object.walking(); // Call the method from the boy class
    object.eating();  // Call the method from the eat class

    return 0;
}
