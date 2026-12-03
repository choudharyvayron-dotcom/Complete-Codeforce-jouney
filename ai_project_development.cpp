#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n, x, y, z;
        cin >> n >> x >> y >> z;

        double ans = 0;

        if (z > n * x) {
            ans = (double)n / x;
        }
        else {
            ans = min(
                z + (double)(n - z * x) / (x + 10 * y),
                (double)n / (x + y)
            );
        }

        cout << ans << '\n';
    }

    return 0;
}