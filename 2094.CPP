#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<vector<int>> grid(n, vector<int>(n));
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                cin >> grid[i][j];

        vector<int> p(2 * n + 1, 0);       // 1-indexed, p[1..2n]
        vector<bool> used(2 * n + 1, false);

        // पहली row: p[2] .. p[n+1]
        for (int j = 0; j < n; j++) {
            p[j + 2] = grid[0][j];
            used[grid[0][j]] = true;
        }
        // आखिरी column: p[n+2] .. p[2n]
        for (int i = 1; i < n; i++) {
            p[i + n + 1] = grid[i][n - 1];
            used[grid[i][n - 1]] = true;
        }
        // missing number = p[1]
        for (int v = 1; v <= 2 * n; v++) {
            if (!used[v]) {
                p[1] = v;
                break;
            }
        }

        for (int i = 1; i <= 2 * n; i++)
            cout << p[i] << " ";
        cout << "\n";
    }
    return 0;
}