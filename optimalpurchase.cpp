#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t > 0) {
        long long n, a, b;
        cin >> n >> a >> b;

        long long money = 0;

        if (3 * a > b) {
            // Group key is cheaper for 3 students
            money += (n / 3) * b;

            if (n % 3 == 2) {
                // 2 students remaining
                money += min(2 * a, b);
            }
            else if (n % 3 == 1) {
                // 1 student remaining
                money += min(a, b);
            }
        }
        else {
            // Individual keys are cheaper/equal
            money += n * a;
        }

        cout << money << '\n';
        t--;
    }

    return 0;
}