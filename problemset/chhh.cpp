#include <bits/stdc++.h>
#define ll long long
#define nl "\n"
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    string x; 
    cin>>x;
    if(x[0] != '9' && (9 - (x[0] - '0')) < (x[0] - '0')){
        x[0] = 9-(x[0] - '0') + '0';
    }
    for(int i=1;i<x.size();++i){
        if((x[i] - '0') > (9-(x[i] - '0'))){
            x[i] = (9 - (x[i] - '0')) + '0';
        }
    }
    cout << x << nl;
}