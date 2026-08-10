#include <iostream>
#include <string>
using namespace std;

const long long MOD = 998244353;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        string s;
        cin >> n >> s;

        long long dp[2][4] = {};

        for (int x = 0; x <= 1; x++) {
            if (s[0] == '?' || s[0] - '0' == x) {
                dp[x][3] = 1;
            }
        }

        for (int i = 1; i < n; i++) {
            long long ndp[2][4] = {};

            for (int prev = 0; prev <= 1; prev++) {
                for (int last = 0; last <= 3; last++) {
                    if (dp[prev][last] == 0)
                        continue;

                    for (int x = 0; x <= 1; x++) {
                        if (s[i] != '?' && s[i] - '0' != x)
                            continue;

                        int weight = prev + x;

                        if (last == 3 || weight != last) {
                            ndp[x][weight] += dp[prev][last];
                            ndp[x][weight] %= MOD;
                        }
                    }
                }
            }

            for (int j = 0; j < 2; j++)
                for (int k = 0; k < 4; k++)
                    dp[j][k] = ndp[j][k];
        }

        long long ans = 0;

        for (int prev = 0; prev < 2; prev++) {
            for (int last = 0; last < 3; last++) {
                ans += dp[prev][last];
                ans %= MOD;
            }
        }

        cout << ans << '\n';
    }

    return 0;
}