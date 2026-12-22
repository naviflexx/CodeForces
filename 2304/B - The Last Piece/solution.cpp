#include <bits/stdc++.h>
using namespace std;
 
#define ios ios::sync_with_stdio(0); cin.tie(0);
#define ll long long
#define all(x) (x).begin(), (x).end()
 
int main() {
    ios
    int t; cin >> t;
    while(t--){
        ll a=1;
        string s; cin >> s;
        reverse(all(s));
        if(s[0]=='L') {
            cout << -1;
        }
        else {
            for(char x : s){
                if(x == 'S'){
                    a += a+1;
                }
                else a += 1;
            }
            cout << a;
        }
        cout << "
";
    }
    
}