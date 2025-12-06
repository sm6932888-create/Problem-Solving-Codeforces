#include <bits/stdc++.h>
using namespace std;

template <typename type>
type getmini(type a, type b){
    return (a < b) ? a : b;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    cout << getmini(2, 6) << "\n";
    cout << getmini<double>(2.5, 3) << "\n";
    cout << getmini('A', 'B') << "\n";
    // operater * (not define for strings)
    //cout <<getmini("sala", "mari") // pointers for there place in memory
    cout << getmini(string("sala"), string("mari")) << "\n";

    return 0;
}