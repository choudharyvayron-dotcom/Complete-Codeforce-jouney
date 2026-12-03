#include <iostream>
#include <vector>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        int n, k, q;
        cin >> n >> k >> q;

        vector<int> a(n);

        // Input
        for (int &x : a)
            cin >> x;

        // Convert:
        // 1 -> day is suitable
        // 0 -> day is not suitable
        for (int i = 0; i < n; i++)
        {
            if (a[i] <= q)
                a[i] = 1;
            else
                a[i] = 0;
        }

        long long ans = 0;
        long long len = 0;

        // Find consecutive blocks of 1s
        for (int i = 0; i < n; i++)
        {
            if (a[i] == 1)
            {
                len++;
            }
            else
            {
                if (len >= k)
                {
                    long long x = len - k + 1;
                    ans += x * (x + 1) / 2;
                }

                len = 0;
            }
        }

        // Process the last block
        if (len >= k)
        {
            long long x = len - k + 1;
            ans += x * (x + 1) / 2;
        }

        cout << ans << '\n';
    }

    return 0;
}