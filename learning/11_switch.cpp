#include <iostream>
using namespace std;

int main(){
    int day = 4;
    switch(day){
        case 1:
            cout << "Mon" << endl;
            break;
        case 2:
            cout << "Tue" << endl;
            break;
        case 3:
            cout << "wed" << endl;
            break;
        case 4:
            cout << "Thur" << endl;
            break;
        case 5:
            cout << "Fri" << endl;
            break;
        case 6:
            cout << "Sat" << endl;
            break;
        case 7:
            cout << "sun" << endl;
            break;
        default:
            cout << "invalid" << endl;
    }
    return 0;
}