#include <bits/stdc++.h>
using namespace std;
 
#define ios ios::sync_with_stdio(0); cin.tie(0);
#define ll long long
 
int main() {
    ios
    int n; cin >> n;
    vector<int> v(n+1);
    v[0]=0;
    for(int i=1; i<=n; ++i){
        cin >> v[i];
    }
    sort(v.begin(), v.end());
    for(int i=1; i<=n; i++){
        if(i != v[i]){
            cout << i; return 0;
        }
    }
    cout << n+1; return 0;
}