// #include <bits/stdc++.h>
// using namespace std;
// #define int long long
// const int mod = 1000000007;

// int solve(int curr, int n, int state) {
//     if (curr > n) return 0;
//     if (curr == n) return 1;
//     if (state == 0) {
//         return (solve(curr + 1, n, 0) * 4 % mod + solve(curr + 1, n, 1)) % mod;
//     } else {
//         return (solve(curr + 1, n, 0) + solve(curr + 1, n, 1) * 2 % mod) % mod;
//     }
// }

// int32_t main() {
//     ios_base::sync_with_stdio(false);
//     cin.tie(nullptr);
//     int t;
//     cin >> t;
//     while (t--) {
//         int n;
//         cin >> n;
//         cout << (solve(1, n, 0) + solve(1, n, 1)) % mod << "\n";
//     }
//     return 0;
// }


// #include <bits/stdc++.h>
// using namespace std;
// #define int long long
// const int mod = 1000000007;

// vector<vector<int>> dp;

// int solve(int curr, int n, int state) {
//     if (curr > n) return 0;
//     if (curr == n) return 1;
//     if (dp[curr][state] != -1) return dp[curr][state];

//     if (state == 0) {
//         return dp[curr][state] = (4 * solve(curr + 1, n, 0) % mod + solve(curr + 1, n, 1)) % mod;
//     } else {
//         return dp[curr][state] = (2 * solve(curr + 1, n, 1) % mod + solve(curr + 1, n, 0)) % mod;
//     }
// }

// int32_t main() {
//     ios_base::sync_with_stdio(false);
//     cin.tie(nullptr);
//     int t;
//     cin >> t;
//     while (t--) {
//         int n;
//         cin >> n;
//         dp.assign(n + 2, vector<int>(2, -1));  
//         cout << (solve(1, n, 0) + solve(1, n, 1)) % mod << "\n";
//     }
//     return 0;
// }


#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1000000007;

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;

    vector<int> dp0(1e6 + 2), dp1(1e6 + 2);
    dp0[1] = 1;
    dp1[1] = 1;

    for (int i = 2; i <= 1e6; i++) {
        dp0[i] = (dp0[i - 1] * 4 % mod + dp1[i - 1]) % mod;
        dp1[i] = (dp0[i - 1] + dp1[i - 1] * 2 % mod) % mod;
    }

    while (t--) {
        int n;
        cin >> n;
        cout << (dp0[n] + dp1[n]) % mod << "\n";
    }

    return 0;
}

