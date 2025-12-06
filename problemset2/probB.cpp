#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector <int>a;

        for(int i=0;i<n;++i){
            long long x, f;
            cin >> x >> f;
            while(f--){
                a.push_back(x);
            }
        }

        int q;
        cin >> q;
        while(q--){
            int l, r;
            int sum = 0;
            cin >> l >> r;
            for(int i=0;i<a.size();++i){
                for(int j=0;j<a.size();++j){
                    if(a[i] - a[j] >= l && a[i] - a[j] <= r && i != j){
                        sum++;
                    }
                    else if(a[i] - a[j] > r && i != j){
                        cout << (a[i] - a[j]) % 132120577 << "\n"; // isn't work ...
                    }
                }
            }
            cout << sum << "\n";
        }

    }
    return 0;
} // time

#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;

    map<int, long long> freq;
    set<int> s;

    for(int i = 0; i < n; ++i){
        int x;
        long long f;
        cin >> x >> f;
        freq[x] += f;
        s.insert(x);
    }
    

    vector<int> values(s.begin(), s.end());

    int q;
    cin >> q;
    while(q--){
        int l, r;
        cin >> l >> r;

        long long ans = 0;

        for(int i = 0; i < values.size(); ++i){
            for(int j = i; j < values.size(); ++j){
                int diff = abs(values[i] - values[j]);
                if(diff >= l && diff <= r){
                    if(i == j){
                        ans += (freq[values[i]] * (freq[values[i]] - 1)) / 2;
                    } else {
                        ans += freq[values[i]] * freq[values[j]];
                    }
                }
            }
        }

        cout << ans % 132120577 << '\n';
    }

}