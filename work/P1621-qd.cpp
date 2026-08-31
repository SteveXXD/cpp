#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    if(n <= 3){
        cout << "Winner!";
    }
    else if(n > 3 and n <=19){
        cout << "Au!";
    }
    else if (n > 19 and n <= 57){
        cout << "Ag!";
    }
    else if (n > 57 and n <=115){
        cout << "Cu!";
    }
    else{
        cout << "Fe...";
    }
}