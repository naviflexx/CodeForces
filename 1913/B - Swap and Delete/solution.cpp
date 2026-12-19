#include <bits/stdc++.h>
using namespace std;
 
#define ios ios::sync_with_stdio(0); cin.tie(0);
#define ll long long
 
int main() {
    ios
    int t; cin >> t;
    while(t--){
        string s; cin >> s;
        int one =0, zero = 0;
        for (char x : s) {
            if(x == '1') one ++;
            else zero++;
        }
        int i=0;
        for(i=0; i<s.size(); i++){
            if(s[i]=='0'){
                if(one==0) break;
                one--;
            }
            else{
                if(zero==0) break;
                zero--;
            }
        }
        cout << s.size()-i;
        cout <<"
";
    }
    
}