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
    string s;
    cin >> s;
    int anton = 0, danik = 0;
    for(char c : s){
        if(c == 'A'){
            anton++;
        }
        else{
            danik++;
        }
    }
    if(anton > danik){
        cout << "Anton" << nl;
    }
    else if(danik > anton){
        cout << "Danik" << nl;
    }
    else{
        cout << "Friendship" << nl;
    }
    return 0;
}