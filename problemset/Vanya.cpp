#include <bits/stdc++.h>
#define ll long long
#define nl "\n"
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n, k;
    cin >> n >> k;
    vector <int> a(n);
    int width = 0;
    for(int i=0;i<n;++i){
        cin >> a[i];
        if(a[i] > k){
            width += 2;
        }
        else{
            width += 1;
        }
    }
    cout << width << nl;
    return 0;
}