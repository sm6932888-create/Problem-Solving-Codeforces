#include <bits/stdc++.h>
#define ll long long
#define nl "\n"
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int w;
    cin>>w;
    if (w % 2 == 0 && w > 2) {
        cout << "YES" << nl;
    } else {
        cout << "NO" << nl;
    }
    return 0;
}