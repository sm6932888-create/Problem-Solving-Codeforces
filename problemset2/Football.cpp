#include <iostream>
using namespace std;

int main()
{
    string s;
    cin >> s;
    int x = 1;
    bool check = true;
    for (int i = 1; i < s.size(); i++)
    {
        if (s[i] == s[i - 1])
        {
            x++;
            if (x >= 7)
            {
                check = false;
                break;
            }
        }

        else if (s[i] != s[i - 1])
        {
            x = 1;
        }
    }
    if (check)
        cout << "NO\n";
    else
        cout << "YES\n";
}