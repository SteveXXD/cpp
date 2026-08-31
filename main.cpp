#include <iostream>
using namespace std;

class Dog{
private:
    int age;
    void secret(){}

public:
    string name;
    void bark(){ cout << "汪" << endl;}

protected:
    //保护
};

void test(){
    cout << "hello" << "world" << endl;
}

int main(){
    cout << "Hello World" << 3 << endl;
    test();
    Dog d;
    d.name = "Stone";
    d.bark();
    return 0;
}

