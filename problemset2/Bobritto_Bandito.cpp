#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--)
    {
        int n, m, l, r;
        cin >> n >> m >> l >> r;

        int x = 0, y = 0, day = 1;

        if (l >= 0)
        {
            while (day <= m)
            {
                day++;
                y++;
            }
            cout << x << " " << y << "\n";
        }
        else
        {
            while (day <= m)
            {
                if (x != l && y != r)
                {
                    if (day % 2 == 0)
                    {
                        x--;
                    }
                    else
                    {
                        y++;
                    }
                }
                else if (y == r)
                {
                    x--;
                }
                else if (x == l)
                {
                    y++;
                }

                day++;
            }
            cout << x << " " << y << "\n";
        }
    }
}

/*ll n, m, l, r;
cin >> n >> m >> l >> r;

if(m<=r){
cout<< 0 << " " << m;
}
else{
cout << r-m << " " << r;
}*/