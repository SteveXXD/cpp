#include <iostream>
using namespace std;

int main(){
    long long n,k;
    while (cin >> n >> k){
        if (n == 0 && k == 0) break;
        if (k > n-k) k = n-k;
        long long r = 1;
        for (long long i=1;i<=k;i++){
            r = r*(n-k+i) /i;
        }
        if (n==0){
            cout << 0 << endl;
            continue;
        }
        cout << r << endl;
    }
}
