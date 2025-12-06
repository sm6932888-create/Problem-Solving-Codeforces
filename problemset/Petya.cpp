#include <bits/stdc++.h>
#define ll long long
#define nl "\n"
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    string s1, s2;
    cin >> s1 >> s2;
    for(char &c : s1){
        c = tolower(c);
    }
    for(char &c : s2){
        c = tolower(c);
    }
    bool check = true;

    for(int i=0;i<s1.size();++i){
        if(s1[i] != s2[i]){
            check = false;
            break;
        }
    }
    if(check){
        cout << 0 << "\n";
    }
    else{
        for(int i=0;i<s1.size();++i){
            if(s1[i] < s2[i]){
                cout << -1 << "\n";
                break;
            }
            else if(s1[i] > s2[i]){
                cout << 1 << "\n";
                break;
            }
        }
    }
}

/*#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    string s1, s2;
    cin >> s1 >> s2;

    // تحويل السلاسل إلى حروف صغيرة دفعة واحدة
    transform(s1.begin(), s1.end(), s1.begin(), ::tolower);
    transform(s2.begin(), s2.end(), s2.begin(), ::tolower);

    // استخدام `compare` مباشرةً
    cout << s1.compare(s2) << "\n";
}
*/