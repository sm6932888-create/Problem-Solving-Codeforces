#include <bits/stdc++.h>
#define ll long long
#define nl "\n"
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    string s, a;
    cin >> s >> a;
    for(int i=0;i<s.size();++i){
        if(s[i] != a[i]){
            cout << 1;
        }
        else{
            cout << 0;
        }
    }
}

/*#include <bits/stdc++.h>
using namespace std;

int main() {
    string s, a;
    cin >> s >> a;

    for (int i = 0; i < s.size(); ++i) 
        cout << (s[i] != a[i]); // يطبع 1 إذا كان الحرفان مختلفين، و 0 إذا كانا متطابقين

    cout << "\n"; // إضافة سطر جديد لتحسين الإخراج
    return 0;
}
*/