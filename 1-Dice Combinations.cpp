// #include <bits/stdc++.h>
// using namespace std;

// int solve(int n) {
//     if (n == 0) return 1;
//     if (n < 0) return 0;
//     int ways = 0;
//     for (int i = 1; i <= 6; i++) {
//         ways += solve(n - i);
//     }
//     return ways;
// }

// int main() {
//     int n;
//     cin >> n;
//     cout << solve(n);
// }



#include <bits/stdc++.h>
using namespace std;
#define MOD 1000000007

int solve(int n, vector<int>& dp) {
    if (n == 0) return 1;
    if (n < 0) return 0;
    if (dp[n] != -1) return dp[n];
    int ways = 0;
    for (int i = 1; i <= 6; i++) {
        ways = (ways + solve(n - i, dp)) % MOD;
    }
    return dp[n] = ways;
}

int main() {
    int n;
    cin >> n;
    vector<int> dp(n + 1, -1);
    cout << solve(n, dp);
}
