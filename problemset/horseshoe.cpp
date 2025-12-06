#include <bits/stdc++.h>
#define ll long long
#define nl "\n"
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    ll s1, s2, s3, s4;
    cin >> s1 >> s2 >> s3 >> s4;
    set <int> unique;
    unique.insert(s1);
    unique.insert(s2);
    unique.insert(s3);
    unique.insert(s4);
    cout << 4 - unique.size() << nl;
    return 0;
}