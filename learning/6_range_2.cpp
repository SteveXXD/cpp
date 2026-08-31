#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<string> s = {"a","b","c","d"};
    for (string x:s){
        cout << x << endl;
    }
    return 0;
}