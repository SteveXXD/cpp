#include <iostream>
using namespace std;

int main(){
    int n;
    while(cin >> n){
        int s = 0;
        int i = 0;
        while (i<n){
            s += i+1;
            i++;
        }
        cout << s+1 << endl;
    }
}