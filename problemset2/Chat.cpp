#include <iostream>
#include <string>
using namespace std;

int main()
{
    string s;
    cin >> s;
    string res = "";
    int freq[265] = {0}; // 265 -> ascii code
    for (char c : s)
    {
        if (c == 'h' && freq[c] == 0)
        {
            res += c;
            freq[c]++;
        }
        else if (c == 'e' && freq[c] == 0 && freq['h'] == 1)
        {
            res += c;
            freq[c]++;
        }
        else if (c == 'l' && freq[c] <= 1 && freq['e'] == 1)
        {
            res += c;
            freq[c]++;
        }
        else if (c == 'o' && freq[c] == 0 && freq['l'] == 2)
        {
            res += c;
            freq[c]++;
        }
    }
    if (res == "hello")
        cout << "YES\n";
    else
        cout << "NO\n";
}

/*#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;
    string target = "hello";
    int j = 0; // مؤشر على target

    for (char c : s) {
        if (c == target[j]) {
            j++;
        }
        if (j == target.size()) break; // خلصنا الكلمة
    }

    if (j == target.size())
        cout << "YES\n";
    else
        cout << "NO\n";
}
*/