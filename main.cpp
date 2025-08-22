#include <iostream>
#include <string>
using namespace std;

// Forward declaration for friend function
class MyClass;

// Friend function
void showFriend(const MyClass& obj);

// Base abstract class
class Base {
public:
    virtual void virtualMethod() const {
        cout << "Base class virtualMethod()" << endl;
    }

    // Pure virtual method
    virtual void pureVirtualMethod() const = 0;

    virtual ~Base() {}  // Virtual destructor
};

// Templated function
template <typename T>
void printTemplate(T value) {
    cout << "Template function: " << value << endl;
}

class MyClass : public Base {
private:
    int value;

public:
    // Static member
    static int staticCount;

    // Default constructor
    MyClass() : value(0) {
        cout << "Default constructor called" << endl;
        staticCount++;
    }

    // Parameterized constructor
    MyClass(int v) : value(v) {
        cout << "Parameterized constructor called" << endl;
        staticCount++;
    }

    // Copy constructor
    MyClass(const MyClass& other) {
        value = other.value;
        cout << "Copy constructor called" << endl;
        staticCount++;
    }

    // Destructor
    ~MyClass() {
        cout << "Destructor called" << endl;
    }

    // Regular method
    void display() {
        cout << "Value: " << value << endl;
    }

    // Const method
    int getValue() const {
        return value;
    }

    // Static method
    static void showCount() {
        cout << "Static Count: " << staticCount << endl;
    }

    // Inline method
    inline void inlineMethod() {
        cout << "Inline method called" << endl;
    }

    // Overloaded method
    void overload(int x) {
        cout << "Overload with int: " << x << endl;
    }

    void overload(string s) {
        cout << "Overload with string: " << s << endl;
    }

    // Operator overloading
    MyClass operator+(const MyClass& obj) {
        return MyClass(this->value + obj.value);
    }

    // Override virtual method
    void virtualMethod() const override {
        cout << "Derived class virtualMethod()" << endl;
    }

    // Implement pure virtual method
    void pureVirtualMethod() const override {
        cout << "Derived class pureVirtualMethod()" << endl;
    }

    // Friend function declaration
    friend void showFriend(const MyClass& obj);
};

// Static variable definition
int MyClass::staticCount = 0;

// Friend function definition
void showFriend(const MyClass& obj) {
    cout << "Friend function accessing private value: " << obj.value << endl;
}

// Main function
int main() {
    MyClass obj1;                  // Default constructor
    MyClass obj2(5);               // Parameterized constructor
    MyClass obj3 = obj2;           // Copy constructor

    obj1.display();                // Regular method
    cout << "Const method: " << obj1.getValue() << endl;

    MyClass::showCount();          // Static method
    obj2.inlineMethod();           // Inline method

    obj2.overload(10);             // Overloaded method
    obj2.overload("Hello");

    MyClass obj4 = obj2 + obj3;    // Operator overloading
    obj4.display();

    printTemplate<int>(42);        // Template function
    printTemplate<string>("Template string");

    showFriend(obj2);              // Friend function

    Base* basePtr = new MyClass(100);
    basePtr->virtualMethod();      // Polymorphism
    basePtr->pureVirtualMethod();  // Pure virtual call
    delete basePtr;                // Virtual destructor

    return 0;
}
