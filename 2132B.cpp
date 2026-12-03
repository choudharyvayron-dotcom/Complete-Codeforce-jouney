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
        long long n;
        cin >> n;

        vector<long long> v;

        long long p = 10;

        while (p + 1 <= n)
        {
            long long x = p + 1;

            if (n % x == 0)
            {
                v.push_back(n / x);
            }

            p *= 10;
        }

        if (v.empty())
        {
            cout << 0 << '\n';
        }
        else
        {
            // We found answers from larger divisor to smaller divisor,
            // so reverse them to get ascending order.
            reverse(v.begin(), v.end());

            cout << v.size() << '\n';

            for (long long x : v)
            {
                cout << x << " ";
            }

            cout << '\n';
        }
    }

    return 0;
}