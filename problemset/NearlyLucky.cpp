#include <bits/stdc++.h>
#define ll long long
#define nl "\n"
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    ll n;
    cin >> n;
    string s = to_string(n);
    ll count = 0;
    for(char c : s){
        if(c - '0' == 4 || c - '0' == 7){
            count++;
        }
    }
    
    if(count == 4 || count == 7){
        cout << "YES" << nl;
    }
    else{
        cout << "NO" << nl;
    }
    

    return 0;
}