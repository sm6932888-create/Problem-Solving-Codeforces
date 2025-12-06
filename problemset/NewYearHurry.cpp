#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, k;
    cin >> n >> k;

    int remaining_time = 240 - k; // الوقت المتبقي بعد حل الواجبات
    int sum = 0, count = 0;

    for (int i = 1; i <= n; ++i) {
        if (sum + (i * 5) > remaining_time) break; // إذا تجاوزنا الوقت، نخرج من الحلقة
        sum += i * 5;
        count++;
    }

    cout << count << "\n";
    return 0;
}
