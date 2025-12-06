/*#include <bits/stdc++.h>
#define ll long long
#define nl "\n"
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int x;
    cin >> x;
    ll count = 0;
    int steps = 5;
    while(x > 0){
        if(x - steps < 0){
            steps--;
        }
        else{
            x -= steps;
            count++;
        }
    }
    cout << count << nl;
}*/

#include <bits/stdc++.h>
#define ll long long
#define nl "\n"
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    
    int x;
    cin >> x;
    
    cout << (x + 4) / 5 << nl;
    
    return 0;
}
