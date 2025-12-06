#include <bits/stdc++.h>
using namespace std;

template <typename T>
T combineValues(T a, T b){
    return a * b;
}

template <>
string combineValues(string a, string b){
    return a + b;

}

template <>
bool combineValues(bool a, bool b){
    return (a == true || b == true) ? true : false;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    cout << combineValues<int>(10, 2) << "\n";
    cout << combineValues(string("salma"), string(" mohamed")) << "\n";
    cout << combineValues(true, false) << "\n";

    return 0;
}