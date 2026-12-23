#include <bits/stdc++.h>
using namespace std;
 
#define ios ios::sync_with_stdio(0); cin.tie(0);
#define ll long long
#define all(x) (x).begin(), (x).end()
 
ll n, h;
vector<int> a;
 
bool check(ll x){
    ll ct=0;
    for(int i=0; i<n-1; i++){
        ct += min(x, (ll)(a[i+1]-a[i]));
    } ct+=x;
    return ct>=h;
}
 
int main() {
    ios
    int t; cin >> t;
    while(t--){
        cin >> n >> h;
        a.resize(n);
        for(int i=0; i<n; ++i) {
            cin >> a[i];
        }
 
        ll l=0, r=h, m;
        while(r-l>1){
            m = (l+r)/2;
 
            if(check(m)){
                r=m;
            }
            else l= m+1;
        }
        if(check(l)) cout << l;
        else cout << r;
        cout << "
";
    }
}