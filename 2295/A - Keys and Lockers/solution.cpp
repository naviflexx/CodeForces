#include <bits/stdc++.h>
using namespace std;
 
#define ios ios::sync_with_stdio(0); cin.tie(0);
#define ll long long
 
int main() {
    ios
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        vector<int> a(n);
        vector<int> b;
        for(int i=0; i<n; ++i) cin >> a[i];
        int mn=20;
        for(int i=0; i<n; ++i){
           if(a[i]==2 || a[i]==5 || a[i]==8 || a[i]==11 || a[i]==14) continue;
           else mn = min(mn,a[i]);
        }
        if(mn == 20) cout << -1 ;
        else cout << mn;
        cout <<"
";
    }
}