#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int sum = 0;

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            sum += x;
        }

        int ans = 0;

        while (sum != 0) {
            ans++;
            sum /= 2;
        }

        cout << ans << '\n';
    }

    return 0;
}