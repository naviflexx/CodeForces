#include <bits/stdc++.h>
using namespace std;
 
#define ios ios::sync_with_stdio(0); cin.tie(0);
#define ll long long
 
#define all(x) (x).begin(), (x).end()
 
int main() {
    ios
    int t; cin >> t;
    while(t--){
        int n, k; cin >> n >> k;
        if(n%k==0){
            cout << 2 << "
";
            cout << n-1 <<" "<< 1;
        }
        else cout << 1 << "
" << n;
        cout <<"
";
    }
    
}