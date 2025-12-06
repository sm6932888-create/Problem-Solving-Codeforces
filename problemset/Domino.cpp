/*#include <bits/stdc++.h>
#define ll long long 
#define nl "\n"
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int m, n;
    cin >> m >> n;
    int x = m * n;
    int count = 0;
    if(x % 2 == 0){
        while(x > 0){
            x -= 2;
            count++;
        }
    }
    else{
        x--;
        while(x > 0){
            x -= 2;
            count++;
        }
    }
    cout << count << nl;
    return 0;
}*/

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int m, n;
    cin>>m>>n;
    int x = m * n;
    if(x % 2 == 0){
        cout << x/2 <<"\n";
    }
    else{
        x--;
        cout<<x/2<<"\n";
    }
}