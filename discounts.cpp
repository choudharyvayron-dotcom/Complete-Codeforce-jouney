#include <iostream>
#include <vector>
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
        int n, k;
        cin >> n >> k;

        vector<long long> a(n);
        vector<int> b(k);

        for (long long &x : a)
            cin >> x;

        for (int &x : b)
            cin >> x;

        // Most expensive first
        sort(a.begin(), a.end(), greater<long long>());

        // Smallest voucher first
        sort(b.begin(), b.end());

        long long ans = 0;
        int pos = 0;

        for (int x : b)
        {
            // This voucher cannot fit in the remaining products
            if (pos + x > n)
                break;

            // Pay for x-1 most expensive products
            for (int j = 0; j < x - 1; j++)
            {
                ans += a[pos];
                pos++;
            }

            // The cheapest product of this group is FREE
            pos++;
        }

        // Remaining products are bought normally
        while (pos < n)
        {
            ans += a[pos];
            pos++;
        }

        cout << ans << '\n';
    }

    return 0;
}