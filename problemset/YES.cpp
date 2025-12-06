#include <bits/stdc++.h>
#define ll long long 
#define nl "\n"
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        string s;
        cin >> s;
        if(s == "YES" || s == "yes" || s == "Yes" || s == "YEs" || s == "YeS" || s == "yES" || s == "yEs" || s == "yeS"){
            cout << "YES" << nl;
        }
        else{
            cout << "NO" << nl;
        }
    }
    return 0;
}