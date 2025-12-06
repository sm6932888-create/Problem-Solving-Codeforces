#include <iostream>
#include <vector>
#include <array>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    vector <int>v(n);
    for(int i=0;i<n;++i){
        cin >> v[i];
    }

    for(int i=0;i<n;++i){
        for(int j=0;j<n;++j){
            for(int k=0;k<n;++k){
                if(v[i] == v[j] + v[k] && j!=k && j!=i && k!=i){
                    cout << i + 1 << " " << j + 1 << " " << k + 1 << "\n";
                    return 0;
                }
            }
        }
        
    }
    
    cout << -1 << "\n";
    return 0;
}