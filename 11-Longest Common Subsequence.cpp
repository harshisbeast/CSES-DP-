// #include <bits/stdc++.h>
// using namespace std;

// #define ll long long

// ll solve(int i, int j, vector<ll>& arr, vector<ll>& brr) {
//     int n = arr.size();
//     int m = brr.size();

//     if (i == n || j == m) return 0;

//     if (arr[i] == brr[j]) {
//         return 1 + solve(i + 1, j + 1, arr, brr);
//     } else {
//         ll a = solve(i + 1, j, arr, brr);
//         ll b = solve(i, j + 1, arr, brr);
//         return max(a, b);
//     }
// }

// int main() {
//     int n, m;
//     cin >> n >> m;

//     vector<ll> arr(n);
//     vector<ll> brr(m);

//     for (int i = 0; i < n; i++) cin >> arr[i];
//     for (int i = 0; i < m; i++) cin >> brr[i];

//     cout << solve(0, 0, arr, brr) << endl;
//     return 0;
// }
#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    int n, m;
    cin >> n >> m;

    vector<ll> arr(n);
    vector<ll> brr(m);
    vector<vector<ll>> dp(n + 1, vector<ll>(m + 1, 0));

    for (int i = 0; i < n; i++) cin >> arr[i];
    for (int i = 0; i < m; i++) cin >> brr[i];

    for (int i = n - 1; i >= 0; i--) {
        for (int j = m - 1; j >= 0; j--) {
            if (arr[i] == brr[j]) {
                dp[i][j] = 1 + dp[i + 1][j + 1];
            } else {
                ll val = dp[i + 1][j];
                ll val2 = dp[i][j + 1];
                dp[i][j] = max(val, val2);
            }
        }
    }

    cout << dp[0][0] << endl;

    vector<ll> ans;
    int i = 0, j = 0;
    while (i < n && j < m) {
        if (arr[i] == brr[j]) {
            ans.push_back(arr[i]);
            i++;
            j++;
        } else {
            if (dp[i + 1][j] > dp[i][j + 1]) {
                i++;
            } else {
                j++;
            }
        }
    }

    for (ll val : ans) {
        cout << val << " ";
    }

    return 0;
}
