// #include <bits/stdc++.h>
// using namespace std;
// #define MOD 1000000007
// int solve(vector<int>& arr, int ind, int sum) {
//     int n = arr.size();
//     if( sum==0)
//     {
//       return 1;
//     }
//     if (ind == n) {
//         return 0;
//     }
//     if (sum < 0) {
//         return 0;
//     }
//     int pick = solve(arr, ind, sum - arr[ind]);
//     int notpick = solve(arr, ind + 1, sum);
//     return (pick + notpick) % MOD;
// }

#include <bits/stdc++.h>
using namespace std;
#define MOD 1000000007

// int solve(vector<int>& arr, int ind, int sum, vector<vector<int>>& dp) {
//     if (sum == 0) return 1;
//     if (ind == arr.size() || sum < 0) return 0;

//     if (dp[ind][sum] != -1) return dp[ind][sum];

//     int pick = solve(arr, ind, sum - arr[ind], dp);   
//     int notpick = solve(arr, ind + 1, sum, dp);    

//     return dp[ind][sum] = (pick + notpick) % MOD;
// }

int main() {
    int n, sum;
    cin >> n >> sum;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i];

    vector<vector<int>> dp(n + 1, vector<int>(sum + 1, 0));
    // cout << solve(arr, 0, sum, dp);
for (int i = 0; i <= n; i++) { 
        dp[i][0] = 1;
    }
    
    for (int ind = n - 1; ind >= 0; ind--) {
        for (int s = 1; s <= sum; s++) {
            int pick = 0;
            int notpick = dp[ind + 1][s];
            if (s >= arr[ind]) {
                pick = dp[ind][s - arr[ind]];
            } 
            dp[ind][s] = (pick + notpick) % MOD;
        }
    }
    cout << dp[0][sum];
}
