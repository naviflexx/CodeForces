#include <bits/stdc++.h>
using namespace std;
 
int n , x;
vector<int> a;
 
#define ios ios::sync_with_stdio(0); cin.tie(0);
#define ll long long
#define all(x) (x).begin(), (x).end()
 
bool check(int f){
    ll ct=0;
    for(int i=0; i<n; i++){
        if(f>a[i]) ct+=f-a[i];
    }
    return ct<=x;
}
 
int main() {
    ios
    int t; cin >> t;
    while(t--){
        cin >> n >> x;
        a.resize(n);
        for(int i=0; i<n; i++) cin >> a[i];
        
        int l=1, r=2e9, m;
        while(l<r){
            m = l+(r-l+1)/2;
            if(check(m)){
                l=m;
            }
            else r = m-1;
        }
        cout << l;
        cout << "
";
    }
}