#include <bits/stdc++.h>
#define ll long long
#define nl "\n"
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int k, w;
    ll n;
    cin >> k >> n >> w;
    ll sum = 0;
    for(int i=1;i<=w;++i){
        sum += (i * k);
    }
    ll borrow = sum - n;
    cout << borrow << nl;
    return 0;
}