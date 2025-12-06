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
    vector <int> p(n), q(n);
    int sum = 0;
    for(int i=0;i<n;++i){
        cin>>p[i]>>q[i];
        if(q[i] - p[i] >= 2){
            sum++;
        }
    }
    cout << sum << nl;
    return 0;
}