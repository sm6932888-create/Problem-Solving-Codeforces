#include <bits/stdc++.h>
#define ll long long
#define nl "\n"
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    string s;
    cin >> s;
    int lower_case = 0, upper_case = 0;
    for(char c : s){
        if(c>='A' && c<='Z'){
            upper_case++;
        }
        else{
            lower_case++;
        }
    }
    if(upper_case > lower_case){
        for(char &c : s){
            c = toupper(c);
        }
    }
    else{
        for(char &c : s){
            c = tolower(c);
        }
    }
    cout << s << nl;
    return 0;
}