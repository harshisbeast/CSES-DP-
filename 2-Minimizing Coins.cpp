// #include <bits/stdc++.h>
// using namespace std;

// int solve(vector<int>& arr, int x) {
//     if (x == 0) return 0;
//     if (x < 0) return INT_MAX;

//     int coins = INT_MAX;
//     for (int i = 0; i < arr.size(); i++) {
//         int res = solve(arr, x - arr[i]);
//         if (res != INT_MAX)
//             coins = min(coins, 1 + res);
//     }
//     return coins;
// }

// int main() {
//     int n, x;
//     cin >> n >> x;
//     vector<int> arr(n);
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }

//     int ans = solve(arr, x);
//     if (ans == INT_MAX) cout << -1;
//     else cout << ans;
// }



#include <bits/stdc++.h>
using namespace std;

int solve(vector<int>& arr, int x, vector<int>& dp) {
    if (x == 0) return 0;
    if (x < 0) return INT_MAX;
    if (dp[x] != -1) return dp[x];

    int coins = INT_MAX;
    for (int i = 0; i < arr.size(); i++) {
        int res = solve(arr, x - arr[i], dp);
        if (res != INT_MAX)
            coins = min(coins, 1 + res);
    }
    return dp[x] = coins;
}

int main() {
    int n, x;
    cin >> n >> x;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i];

    vector<int> dp(x + 1, -1); 

    int ans = solve(arr, x, dp);
    if (ans == INT_MAX) cout << -1;
    else cout << ans;
}
