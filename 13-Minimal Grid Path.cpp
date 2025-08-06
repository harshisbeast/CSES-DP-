// #include <bits/stdc++.h>
// using namespace std;

// string solve(vector<vector<char>>& grid, int i, int j) {
//     int n = grid.size();

//     if (i == n - 1 && j == n - 1) {
//         return string(1, grid[i][j]);
//     }

//     if (i + 1 < n && j + 1 < n) {
//         string right = solve(grid, i, j + 1);
//         string down = solve(grid, i + 1, j);
//         return string(1, grid[i][j]) + min(right, down);
//     } else if (i + 1 < n) {
//         return string(1, grid[i][j]) + solve(grid, i + 1, j);
//     } else {
//         return string(1, grid[i][j]) + solve(grid, i, j + 1);
//     }
// }

// int main() {
//     int n;
//     cin >> n;
//     vector<vector<char>> grid(n, vector<char>(n));
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < n; j++) {
//             cin >> grid[i][j];
//         }
//     }
//     string ans = solve(grid, 0, 0);
//     cout << ans;
// }

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    vector<vector<char>> grid(n, vector<char>(n));
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < n; ++j)
            cin >> grid[i][j];

    // We'll use vector<vector<char>> to build the path
    vector<vector<string>> dp(n, vector<string>(n));

    dp[n-1][n-1] = string(1, grid[n-1][n-1]);

    for (int i = n - 2; i >= 0; --i) {
        dp[n-1][i] = string(1, grid[n-1][i]) + dp[n-1][i+1];
        dp[i][n-1] = string(1, grid[i][n-1]) + dp[i+1][n-1];
    }

    for (int i = n - 2; i >= 0; --i) {
        for (int j = n - 2; j >= 0; --j) {
            string right = dp[i][j+1];
            string down = dp[i+1][j];
            if (right < down)
                dp[i][j] = grid[i][j] + right;
            else
                dp[i][j] = grid[i][j] + down;
        }
    }

    cout << dp[0][0] << '\n';
    return 0;
}
