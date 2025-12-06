#include <bits/stdc++.h>
#define ll long long
#define nl "\n"
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    string s, t;
    getline(cin, s);
    getline(cin, t);
    reverse(s.begin(), s.end());
    
    if(s == t){
        cout << "YES" << nl;
    }
    else{
        cout << "NO" << nl;
    }
    return 0;
}