#include <bits/stdc++.h>
#define ll long long
using namespace std;

ll solve(vector<array<ll,3>> &arr, int ind, vector<ll> &dp, vector<ll> &start) {
    int n = arr.size();
    if(ind >= n) return 0;
    if(dp[ind] != -1) return dp[ind];

    ll notpick = solve(arr, ind + 1, dp, start);

    // find 
    int next = upper_bound(start.begin(), start.end(), arr[ind][1]) - start.begin();

    ll pick = arr[ind][2] + solve(arr, next, dp, start);
    return dp[ind] = max(pick, notpick);
}

int main() {
    int n;
    cin >> n;
    vector<array<ll,3>> arr(n);
    for(int i=0;i<n;i++) cin >> arr[i][0] >> arr[i][1] >> arr[i][2];

    sort(arr.begin(), arr.end(), [](auto &a, auto &b){ return a[0] < b[0]; });

    vector<ll> start(n);
    for(int i=0;i<n;i++) start[i] = arr[i][0];
    sort(start.begin(), start.end());

    vector<ll> dp(n, -1);
    cout << solve(arr, 0, dp, start) << "\n";
}
