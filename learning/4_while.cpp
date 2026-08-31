#include <iostream>
using namespace std;

int main(){
    int y = 10;
    int count = 0;
    while(y!=0){
        y--;
        ++count;
        cout << "di" << y << "ci" << count<<endl;
    }
    return 0;
}