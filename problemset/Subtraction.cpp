#include <bits/stdc++.h>
#define ll long long
#define nl "\n"
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    ll n;
    int k;
    cin >> n >> k;
    while(k--){
        if(n % 10 == 0){
            n /= 10;
        }
        else{
            n--;
        }
    }
    cout << n << nl;
    return 0;
}