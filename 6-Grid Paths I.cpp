// #include <bits/stdc++.h>
// using namespace std;

// int solve(vector<vector<char>>& grids, int i, int j) {
//     int n = grids.size();
//     if (i == n - 1 && j == n - 1) {
//         return grids[n - 1][n - 1] != '*' ? 1 : 0;
//     }
//     if (i >= n || j >= n || grids[i][j] == '*') {
//         return 0;
//     }
//     int right = solve(grids, i, j + 1);
//     int down = solve(grids, i + 1, j);
//     return right + down;
// }

// int main() {
//     int n;
//     cin >> n;
//     vector<vector<char>> arr(n, vector<char>(n));
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < n; j++) {
//             cin >> arr[i][j];
//         }
//     }
//     cout << solve(arr, 0, 0) << endl;
// }
#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;

int solve(vector<vector<char>>& grids, int i, int j, vector<vector<int>>& dp) {
    int n = grids.size();
    if (i == n - 1 && j == n - 1) {
        return grids[n - 1][n - 1] != '*' ? 1 : 0;
    }
    if (i >= n || j >= n || grids[i][j] == '*') {
        return 0;
    }
    if (dp[i][j] != -1) {
        return dp[i][j];
    }

    int right = solve(grids, i, j + 1, dp);
    int down = solve(grids, i + 1, j, dp);
    return dp[i][j] = (right + down) % MOD;
}

int main() {
    int n;
    cin >> n;
    vector<vector<char>> arr(n, vector<char>(n));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> arr[i][j];
        }
    }
    vector<vector<int>> dp(n, vector<int>(n, -1));
    cout << solve(arr, 0, 0, dp) << endl;
}
