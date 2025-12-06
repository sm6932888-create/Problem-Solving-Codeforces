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
    int x[n];
    bool check = true;
    for(int i=0;i<n;++i){
        cin>>x[i];
    }
    for(int i=0;i<n;++i){
        if(x[i] == 1){
            check = false;
            break;
        }
    }
    if(check){
        cout << "EASY" << nl;
    }
    else{
        cout << "HARD" << nl;
    }
}