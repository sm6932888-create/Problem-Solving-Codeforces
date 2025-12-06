#include <bits/stdc++.h>
#define ll long long 
#define nl "\n"
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int k, l, m, n, d;
    cin >> k >> l >> m >> n >> d;
    
    if(k == 1){
        cout << d << nl;
    }
    else{
        vector<int>v;
        for(int i=1;i<=d;++i){
            if(i % k == 0 || i % l == 0 || i % m == 0 || i % n == 0){
                continue;
            }
            else{
                v.push_back(i);
            }
        }
        cout << d - v.size() << nl;
    }
    return 0;
}