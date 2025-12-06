#include <iostream>
#include <climits>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int arr[n];
    int len = 1;
    for (int i = 0; i < n; i++)
        cin >> arr[i];
    int maxi = 1;
    for (int i = 1; i < n; i++)
    {
        if (arr[i] >= arr[i - 1])
        {
            len++;
        }

        else
            len = 1;
        maxi = max(maxi, len);
    }
    
    
    cout << maxi << "\n";
}