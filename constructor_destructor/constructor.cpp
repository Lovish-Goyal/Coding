#include <iostream>
using namespace std;

class MyClass {
    int value;

public:
    // Constructor
    MyClass(int v) {
        value = v;
        cout << "Constructor called. Value assigned = " << value << endl;
    }

    // Destructor
    ~MyClass() {
        cout << "Destructor called. Value was = " << value << endl;
    }

    // Getter
    int getValue() {
        return value;
    }
};

int main() {

    cout << "Creating object..." << endl;
    MyClass* obj = new MyClass(42);

    cout << "Value from object = " << obj->getValue() << endl;

    cout << "Deleting object..." << endl;
    
    delete obj;
    obj = nullptr; 
    delete obj;

    return 0;
}
