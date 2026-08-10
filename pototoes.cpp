#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        long long k;
        string s;

        cin >> n >> k >> s;

        int N = 2 * n;
        string nxt(N, '0');

        for (int i = 0; i < N; i++) {
            int j = (i + 1) % N;

            if (s[i] == '1' && s[j] == '0')
                nxt[j] = '1';
            else if (s[i] == '1')
                nxt[i] = '1';
        }

        int red = 0;
        int blue = 0;

        for (int i = 0; i < N; i++) {
            if (nxt[i] == '1') {
                if ((i + 1) % 2 == 0)
                    red++;
                else
                    blue++;
            }
        }

        cout << red << " " << blue << '\n';
    }

    return 0;
}