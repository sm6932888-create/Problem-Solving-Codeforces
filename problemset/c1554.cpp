#include <bits/stdc++.h>
using namespace std;

template <typename T>
T compareValues(T a, T b){
    return (a > b) ? a : b;
}

template<>
char compareValues(char a, char b){
    return (a < b) ? a : b;
}

template <>
string compareValues(string a, string b) {
    return "Strings are not directly comparable!";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    cout << compareValues<double>(2.5, 3) << "\n"; 
    cout << compareValues('C', 'B') << "\n";
    cout << compareValues(string("nnnn"), string("minc")) << "\n";
    /*
        another way
        string s1 = "nnnn", s2 = "minc";
        cout << compareValues(s1, s2) << "\n";
    */

    return 0;
}
