#include <bits/stdc++.h>
#define ll long long
#define nl "\n"
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n, m; //the length and the width of the office-room
    cin >> n >> m;
    char c;
    cin >> c;
    vector<vector<char>> a(n, vector<char>(m));
    set<char> unique;
    for(int i=0;i<n;++i){
        for(int j=0;j<m;++j){
            cin >> a[i][j];
        }
    }
    for(int i=0;i<n;++i){
        for(int j=0;j<m;++j){
            if(a[i][j] == c){
                if(i-1 >= 0 && a[i-1][j] != '.' && a[i-1][j] != c) unique.insert(a[i-1][j]);
                if(i+1 < n && a[i+1][j] != '.' && a[i+1][j] != c) unique.insert(a[i+1][j]);
                if(j+1 < m && a[i][j+1] != '.' && a[i][j+1] != c) unique.insert(a[i][j+1]);
                if(j-1 >= 0 && a[i][j-1] != '.' && a[i][j-1] != c) unique.insert(a[i][j-1]); 
            }
        }
    }
    cout << unique.size() << nl;
    return 0;
}