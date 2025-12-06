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
    vector <int> p(n);
    double sum = 0;
    for(int i=0;i<n;++i){
        cin >> p[i];
        sum += ((double)p[i] / 100);
    }
    double percent = (sum / n) * 100;
    cout << fixed << setprecision(12) << percent << nl;
    return 0; 
}