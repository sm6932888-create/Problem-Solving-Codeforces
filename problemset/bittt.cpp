#include <bits/stdc++.h>
#define ll long long
#define nl "\n"
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n;
    cin>>n;
    string s;
    ll x = 0;
    for(int i=1;i<=n;++i){
        cin>>s;
        if(s == "X++" || s == "++X"){
            x++;
        }
        else{
            x--;
        }
    }
    cout << x << nl;
}