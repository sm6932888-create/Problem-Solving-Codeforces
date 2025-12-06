#include <bits/stdc++.h>
#define  ll long long
#define nl "\n"
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        int a, b, c;
        cin >> a >> b >> c;
        if(a + b == c) cout << '+' << nl;
        else cout << '-' << nl;
    }
    return 0;
}