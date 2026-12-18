#include <bits/stdc++.h>
using namespace std;
 
#define ios ios::sync_with_stdio(0); cin.tie(0);
#define ll long long
 
#define all(x) (x).begin(), (x).end()
 
int main() {
    ios
    int t; cin >> t;
    while(t--){
        int n, ct=0; cin >> n;
        ll xr=0;
        for(int i=0; i<n; i++){
            ll a; cin >> a;
            if(a!=0) ct++;
            xr = xr^a;
        }
        if(n%2==0 && xr !=0) cout << -1;
        else cout << xr;
        cout << "
";
    }
    
}