#include <iostream>
using namespace std;

int main()
{
    string p;
    cin >> p;
    string x = "";
    for (char c : p)
    {
        if (c == 'H' || c == 'Q' || c == '9' || c == '+')
            x += c;
    }
    bool check = false;
    for (char c : x)
    {
        if (c != '+')
        {
            check = true;
            break;
        }
    }
    if (!check)
        cout << "NO\n";
    else
        cout << "YES\n";
}
/*#include <iostream>
using namespace std;

int main() {
    string p;
    cin >> p;
    bool check = false;

    for (char c : p) {
        if (c == 'H' || c == 'Q' || c == '9') {
            check = true;
            break;
        }
    }

    if (check)
        cout << "YES\n";
    else
        cout << "NO\n";
}
*/