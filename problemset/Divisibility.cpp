#include <bits/stdc++.h>
#define ll long long
#define nl "\n";
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        ll a, b;
        cin >> a >> b;
        int x = 0;
        if(a % b == 0) {
            cout << 0 << nl;
        }
        else{
            x = b - (a % b);
            cout << x << nl;
        }
        
    }
    return 0;
}