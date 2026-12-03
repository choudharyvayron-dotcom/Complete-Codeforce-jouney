#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        string s;
        cin >> s;

        vector<int> v;

        for (char c : s)
            v.push_back(c - '0');

        int sum = 0;

        for (int x : v)
            sum += x;

        if (sum <= 9)
        {
            cout << 0 << '\n';
            continue;
        }

        // First digit can become 1, not 0
        int firstReduction = v[0] - 1;

        // Other digits can become 0
        vector<int> reductions;

        for (int i = 1; i < v.size(); i++)
            reductions.push_back(v[i]);

        // We want maximum reduction first
        sort(reductions.rbegin(), reductions.rend());

        int ans = 0;

        // Compare first digit's reduction with other digits
        int i = 0;

        while (sum > 9)
        {
            if (firstReduction >= 0 &&
                (i == reductions.size() || firstReduction >= reductions[i]))
            {
                sum -= firstReduction;
                firstReduction = -1;
                ans++;
            }
            else
            {
                sum -= reductions[i];
                i++;
                ans++;
            }
        }

        cout << ans << '\n';
    }

    return 0;
}