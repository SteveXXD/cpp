#include <iostream>
using namespace std;

class MyClass{
public:
    static int class_var;

};

int MyClass::class_var = 30;

int main(){
    cout << "class " << MyClass::class_var << endl;
    return 0;
    
}