#include <bits/stdc++.h>
using namespace std;

template <typename T>
T multiply(T a, T b) {
    return a * b;
}

// operater * (not define for strings)
//cout <<getmini("sala", "mari") // pointers for there place in memory
template <>
const char* multiply<const char*>(const char* a, const char* b) {
    return "Cannot multiply strings!";
}

template <>
bool multiply<bool>(bool a, bool b) {
    return (a == true && b == true ) ? true : false;
}