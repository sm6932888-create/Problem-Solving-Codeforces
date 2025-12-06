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
    for(int i=1;i<=n;++i){
        if(i % 2 == 0 && i != n){
            cout << "I love that"; 
        }
        else if(i % 2 == 1 && i != n){
            cout << "I hate that";
        }
        else if(i % 2 == 0 && i == n){
            cout << "I love it";
        } 
        else if(i % 2 == 1 && i == n){
            cout << "I hate it";
        }
        if(i != n){
            cout << " ";
        }
        
    }
}

/*#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    for (int i = 1; i <= n; ++i) {
        cout << (i % 2 ? "I hate" : "I love");  
        cout << (i == n ? " it" : " that ");
    }

    return 0;
}
*/