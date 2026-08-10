#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        string s;
        cin >> s;

        int length = 1;

        for (int i = 1; i < n; i++)
        {
            if (s[i] != s[i - 1])
                length++;
        }

        int ans = length;

        for (int i = 1; i <= n - 2; i++)
        {
            if (s[i] != s[i - 1] && s[i] != s[i + 1])
            {
                if (s[i - 1] == s[i + 1])
                    ans = min(ans, length - 2);
                else
                    ans = min(ans, length - 1);
            }
        }

        cout << ans << "\n";
    }

    return 0;
}