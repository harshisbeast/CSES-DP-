// #include <bits/stdc++.h>
// using namespace std;

// #define ll long long
// #define MOD 1000000007

// int solve(int n, int ind, ll sum, ll target) {
//     if (sum > target)
//         return 0;
//     if (sum == target)
//         return 1;
//     if (ind > n)
//         return 0;

//     int pick = solve(n, ind + 1, sum + ind, target);
//     int notpick = solve(n, ind + 1, sum, target);

//     return (pick + notpick) % MOD;
// }

// int main() {
//     int n;
//     cin >> n;

//     ll total = (ll)(n) * (n + 1) / 2;

   

//     if (total % 2 != 0) {
//         cout << 0 << endl;
//     } else {
//         int ans = solve(n, 1, 0, total / 2);
//         cout << (ans / 2) << endl;  
//     }
// }


#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

int solve(int n, int ind, ll sum, ll target, vector<vector<int>> &dp) {
    if (sum > target)
        return 0;
    if (sum == target)
        return 1;
    if (ind > n)
        return 0;

    if (dp[ind][sum] != -1)
        return dp[ind][sum];

    int pick = solve(n, ind + 1, sum + ind, target, dp);
    int notpick = solve(n, ind + 1, sum, target, dp);

    return dp[ind][sum] = (pick + notpick) % MOD;
}

int main() {
    int n;
    cin >> n;

    ll total = (ll)(n) * (n + 1) / 2;

    if (total % 2 != 0) {
        cout << 0 << endl;
    } else {
        int target = total / 2;
        vector<vector<int>> dp(n + 2, vector<int>(target + 1, -1));

        int ans = solve(n, 1, 0, target, dp);

      
        cout << (1LL * ans * 500000004 % MOD) << endl;
    }
}
