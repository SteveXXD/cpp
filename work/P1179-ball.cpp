#include <iostream>
#include <unordered_map>
using namespace std;

int main(){
    int n;
    while (cin>>n){
        if (n==0) break;
        unordered_map<string,int> cnt;
        string s;
        for (int i = 0;i<n;i++){
            cin >>s;
            cnt[s] ++;
        }
        string ans;
        int mx = 0;
        for (auto &p:cnt){
            if (p.second > mx){
                mx = p.second;
                ans = p.first;
            }
        }
        cout << ans << endl;
    }
    return 0;

}