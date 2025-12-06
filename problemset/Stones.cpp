#include <bits/stdc++.h>
#define ll long long
#define nl "\n"
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n;
    cin >> n;
    string s;
    cin >> s;
    int count = 0;
    for(int i=0;i<n;++i){
        if(s[i] == s[i+1]){
            count++;
        }
    }
    cout << count << nl;
    return 0;
}