#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n, k, l, c, d, p, nl, np;
    cin >> n >> k >> l >> c >> d >> p >> nl >> np;
    ll drink = (k * l) / nl;
    ll lime = c * d;
    ll salt = p / np;
    cout << (min(min(drink, lime), salt)) / n << "\n";
    return 0;
}