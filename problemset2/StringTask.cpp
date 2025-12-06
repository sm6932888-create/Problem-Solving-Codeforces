#include <iostream>
#include <algorithm>
#include <cctype>
using namespace std;

int main()
{
    string s;
    cin >> s;
    transform(s.begin(), s.end(), s.begin(), ::tolower); // upper to lowercase
    string x;
    for (int i = 0; i < s.size(); ++i)
    {
        if (s[i] != 'a' && s[i] != 'o' && s[i] != 'y' && s[i] != 'e' && s[i] != 'u' && s[i] != 'i')
        {
            x.push_back('.');
            x.push_back(s[i]);
        }
    }
    cout << x << "\n";
}