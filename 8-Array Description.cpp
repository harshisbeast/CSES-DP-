// #include <bits/stdc++.h>
// using namespace std;

// #define MOD 1000000007

// int solve(int ind, int prev, vector<int>& arr, int m) {
//     int n = arr.size();
//     if (ind == n) return 1;

//     int ans = 0;

//     if (arr[ind] != 0) {
//         if (prev == 0 || abs(arr[ind] - prev) <= 1) {
//             ans = solve(ind + 1, arr[ind], arr, m) % MOD;
//         }
//     } else {
//         for (int val = 1; val <= m; val++) {
//             if (prev == 0 || abs(val - prev) <= 1) {
//                 ans = (ans + solve(ind + 1, val, arr, m)) % MOD;
//             }
//         }
//     }

//     return ans;
// }

// int main() {
//     int n, m;
//     cin >> n >> m;
//     vector<int> arr(n);
//     for (int i = 0; i < n; i++) cin >> arr[i];

//     cout << solve(0, 0, arr, m) << endl;
//     return 0;
// }


#include <bits/stdc++.h>
using namespace std;

#define MOD 1000000007

int solve(int ind, int prev, vector<int>& arr, int m, vector<vector<int>>& dp) {
    int n = arr.size();
    if (ind == n) return 1;
    if (dp[ind][prev] != -1) return dp[ind][prev];

    int ans = 0;

    if (arr[ind] != 0) {
        if (prev == 0 || abs(arr[ind] - prev) <= 1)
            ans = solve(ind + 1, arr[ind], arr, m, dp);
    } else {
        for (int val = 1; val <= m; val++) {
            if (prev == 0 || abs(val - prev) <= 1) {
                ans = (ans + solve(ind + 1, val, arr, m, dp)) % MOD;
            }
        }
    }

    return dp[ind][prev] = ans;
}

int main() {
    int n, m;
    cin >> n >> m;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i];



     vector<vector<int>> dp(n, vector<int>(m + 2, 0)); 
    if (arr[0] == 0) {
        for (int val = 1; val <= m; val++) {
            dp[0][val] = 1;
        }
    } else {
        dp[0][arr[0]] = 1;
    }

    for (int i = 1; i < n; i++) {
        if (arr[i] == 0) {
            for (int val = 1; val <= m; val++) {
                dp[i][val] = (
                    (dp[i - 1][val] + dp[i - 1][val - 1]) % MOD +
                    dp[i - 1][val + 1]
                ) % MOD;
            }
        } else {
            int val = arr[i];
            dp[i][val] = (
                (dp[i - 1][val] + dp[i - 1][val - 1]) % MOD +
                dp[i - 1][val + 1]
            ) % MOD;
        }
    }

    int ans = 0;
    for (int val = 1; val <= m; val++) {
        ans = (ans + dp[n - 1][val]) % MOD;
    }

    cout << ans << endl;





    return 0;
}


