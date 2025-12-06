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
    if(borrow > 0)
       cout << borrow << nl;
    else cout << 0 << nl;
    return 0;
}