/*#include <bits/stdc++.h>
#define ll long long 
#define nl "\n"
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n; // the number of the tram's stops.
    cin >> n;
    vector <int>a(n), b(n);
    for(int i=0;i<n;++i){
        cin >> a[i] >> b[i];
    }
    int capacity = b[0], pass = b[0];

    for(int i=1;i<n;++i){
        pass = (pass - a[i]) + b[i];
        if(pass > capacity){
            capacity = pass;
        }
    }
    cout << capacity << nl;
    return 0; 
}*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, capacity = 0, pass = 0;
    cin >> n;

    for (int i = 0; i < n; ++i) {
        int a, b;
        cin >> a >> b;
        pass = pass - a + b; // تحديث عدد الركاب
        capacity = max(capacity, pass); // تحديث السعة المطلوبة
    }

    cout << capacity << "\n";
    return 0;
}