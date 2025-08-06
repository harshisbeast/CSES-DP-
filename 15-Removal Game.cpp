// // // #include <bits/stdc++.h>
// // // #define ll long long
// // // using namespace std;

// // // ll solve(vector<ll>& arr, ll i, ll j, ll player) {
// // //     if (i > j) return 0;
// // //     if (player) {
// // //         ll left = arr[i] + solve(arr, i + 1, j, 0);
// // //         ll right = arr[j] + solve(arr, i, j - 1, 0);
// // //         return max(left, right);
// // //     } else {
// // //         ll left = solve(arr, i + 1, j, 1);
// // //         ll right = solve(arr, i, j - 1, 1);
// // //         return min(left, right);
// // //     }
// // // }

// // // ll main() {
// // //     ll n;
// // //     cin >> n;
// // //     vector<ll> arr(n);
// // //     for (ll i = 0; i < n; i++) {
// // //         cin >> arr[i];
// // //     }
// // //     cout << solve(arr, 0, n - 1, 1);
// // // }

// // #include <bits/stdc++.h>
// // #define ll long long
// // using namespace std;

// // ll solve(vector<ll>& arr, ll i, ll j, ll player, vector<vector<vector<ll>>>& dp) {
// //     if (i > j) return 0;

// //     if (dp[i][j][player] != LLONG_MIN) return dp[i][j][player];

// //     if (player) {
// //         ll left = arr[i] + solve(arr, i + 1, j, 0, dp);
// //         ll right = arr[j] + solve(arr, i, j - 1, 0, dp);
// //         return dp[i][j][player] = max(left, right);
// //     } else {
// //         ll left = solve(arr, i + 1, j, 1, dp);
// //         ll right = solve(arr, i, j - 1, 1, dp);
// //         return dp[i][j][player] = min(left, right);
// //     }
// // }

// // int main() {
// //     ll n;
// //     cin >> n;
// //     vector<ll> arr(n);
// //     for (ll i = 0; i < n; i++) {
// //         cin >> arr[i];
// //     }

// //     vector<vector<vector<ll>>> dp(n + 1, vector<vector<ll>>(n + 1, vector<ll>(2, LLONG_MIN)));

// //     cout << solve(arr, 0, n - 1, 1, dp);
// // }


#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i];

    vector<vector<int>> dp1(n, vector<int>(n, 0));
    vector<vector<int>> dp0(n, vector<int>(n, 0));

    for (int i = n - 1; i >= 0; i--) {
        for (int j = i; j < n; j++) {
            if (i == j) {
                dp1[i][j] = arr[i];
                dp0[i][j] = 0;
            } else {
                dp1[i][j] = max(arr[i] + dp0[i + 1][j], arr[j] + dp0[i][j - 1]);
                dp0[i][j] = min(dp1[i + 1][j], dp1[i][j - 1]);
            }
        }
    }

    cout << dp1[0][n - 1] << endl;
    return 0;
}
