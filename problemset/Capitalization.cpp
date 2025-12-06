#include <bits/stdc++.h>
#define ll long long 
#define nl "\n"
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    string s;
    cin>>s;
    if(s[0]>='a' && s[0]<='z'){
        s[0] -= 32;
    }
    cout<<s<<nl;
}