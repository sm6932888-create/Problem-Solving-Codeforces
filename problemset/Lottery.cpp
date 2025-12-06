#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    long long n;
    cin >> n;
    
    // نقوم بقسمة `n` على القيم مباشرة للحصول على العدد الأمثل من الأوراق النقدية
    long long count = 0;
    count += n / 100;  n %= 100;  
    count += n / 20;   n %= 20;   
    count += n / 10;   n %= 10;   
    count += n / 5;    n %= 5;    
    count += n; // المتبقي هو عدد الأوراق النقدية من فئة 1

    cout << count << "\n";
    
    return 0;
}
