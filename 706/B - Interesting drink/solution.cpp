#include <bits/stdc++.h>
using namespace std;
 
#define ios ios::sync_with_stdio(0); cin.tie(0);
#define ll long long
#define all(x) (x).begin(), (x).end()
 
int main() {
    ios
    int n; cin >> n;
    vector<int> price(n);
    for(int i=0; i<n; i++) cin >> price[i];
    sort(all(price));
 
    int q; cin >> q;
    while(q--){
        int day; cin >> day;
        auto it = upper_bound(all(price), day);
        cout << it - price.begin();
        cout <<"
";
    }
 
}