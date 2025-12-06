#include <bits/stdc++.h>
#define nl "\n"
#define ll long long
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n; //the number of problems in the contest
    cin>>n;
    int sum = 0;
    int a[n][3];
    for(int i=0;i<n;++i){
        for(int j=0;j<3;++j){
            cin>>a[i][j];
        }
    }
    for(int i=0;i<n;++i){
        int appear = 0;
        for(int j=0;j<3;++j){
            if(a[i][j] == 1){
                appear++;
            }
        }
        if(appear>1){
            sum++;
        }
    }
    cout<<sum<<nl;
    
}