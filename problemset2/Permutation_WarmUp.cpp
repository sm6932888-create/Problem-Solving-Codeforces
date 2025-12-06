#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        int  n;
        cin >> n;
        int max_f = n * (n - 1) / 2;
        cout << max_f + 1 << "\n";
    }
}