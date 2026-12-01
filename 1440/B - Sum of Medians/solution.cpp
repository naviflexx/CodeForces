#include <bits/stdc++.h>
using namespace std;
 
int main() {
	int t; cin >> t;
	while(t--){
	    int n, k; cin >> n >> k;
	    vector<long long> a(n*k);
	    for(int i=0; i<n*k; i++) cin >> a[i];
	    long long sum=0;
	    int s= n/2 +1 , p=n*k-s;
	    while(k--){
	        sum+= a[p];
	        p -=s;
	    }
	    cout << sum << "
";
	}
}