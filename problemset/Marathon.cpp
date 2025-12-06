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
        int a, b, c, d;
        cin >> a >> b >> c >> d;
        int count = 0;
        if(b > a) count++;
        if(c > a) count++;
        if(d > a) count++;
        cout << count << nl;
    }
    return 0;
}