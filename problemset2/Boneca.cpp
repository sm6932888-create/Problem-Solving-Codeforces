#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--)
    {
        ll n;
        cin >> n;
        vector<int> a(n);
        ll maxi = INT_MIN;
        for (int i = 0; i < n; ++i)
        {
            cin >> a[i];
        }

        for (int i = 0; i < n; ++i)
        {
            double sum = 0;
            for (int j = 0; j < n; ++j)
            {
                sum += (a[i] ^ a[j]);
            }
            if (maxi < sum)
            {
                maxi = sum;
            }
        }
        cout << maxi << "\n";
    }
}
