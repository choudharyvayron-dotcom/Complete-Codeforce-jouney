#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int k;
        cin >> k;

        int c[k];

        for (int i = 0; i < k; i++) {
            cin >> c[i];
        }

        bool possible = false;
        int cnt = 0;

        for (int i = 0; i < k; i++) {
            if (c[i] >= 3) {
                possible = true;
            }

            if (c[i] >= 2) {
                cnt++;
            }
        }

        if (cnt >= 2) {
            possible = true;
        }

        if (possible)
            cout << "YES\n";
        else
            cout << "NO\n";
    }

    return 0;
}
