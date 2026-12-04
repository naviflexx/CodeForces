#include <bits/stdc++.h>
using namespace std;
 
int main() {
	int t; cin >> t;
	while(t--){
	    vector<vector<int>> m(2, vector<int>(2));
	    for(int i=0; i<2; i++){
	        for(int j=0; j<2; j++){
	            cin >> m[i][j];
	        }
	    }
	    bool ans = 0;
	    for(int i=0; i<4; i++){
	        if(m[0][0]<m[0][1] && m[1][0]<m[1][1] && m[0][0]<m[1][0] && m[0][1]<m[1][1]){
	            ans=1; break;
	        }
	        else {
	            swap(m[0][1], m[1][0]);
	            swap(m[0][0], m[0][1]);
	            swap(m[1][0], m[1][1]);
	        }
	    }
	    if(ans==1) cout<< "YES";
	    else cout << "NO";
	    cout << "
";
	}
}