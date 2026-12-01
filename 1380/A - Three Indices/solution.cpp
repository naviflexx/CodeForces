#include <bits/stdc++.h>
using namespace std;
 
#define ios ios::sync_with_stdio(0); cin.tie(0);
 
int main() {
    ios
	int t; cin >> t;
	while(t--){
	    int n; cin >> n;
	    vector<int> a(n);
	    for(int i=0; i<n; i++) cin >> a[i];
	    int ch = -1;
	    for(int i=1; i<n-1; i++){
	        if(a[i-1]<a[i] && a[i] > a[i+1]) {
	            ch = i; 
	        }
	    }
	    if(ch != -1){
	        cout << "YES
" << ch-1+1 <<" "<<ch+1<<" "<<ch+1+1<<"
";
	    }
	    else cout << "NO
";
	}
}