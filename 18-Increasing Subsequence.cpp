// #include <bits/stdc++.h>
// #define ll long long
// using namespace std;

// int solve(vector<ll> &arr, int ind, ll val, int n) {
//     if (ind == n) {
//         return 0;
//     }
    
//     int pick = 0;
//     if (arr[ind] > val) {
//         pick = 1 + solve(arr, ind + 1, arr[ind], n);
//     }

//     int notpick = solve(arr, ind + 1, val, n);
//     return max(pick, notpick);
// }

// int main() {
//     int n;
//     cin >> n;
//     vector<ll> arr(n);
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }

//     int ans = solve(arr, 0, 0, n);
//     cout << ans << endl;

//     return 0;
// }

#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<ll> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    vector<int> ans;
    ans.push_back(arr[0]);

    for (int i = 1; i < n; i++) {
        int last = ans.back();
        if (arr[i] > last) {
            ans.push_back(arr[i]);
        } else {
            int ind = lower_bound(ans.begin(), ans.end(), arr[i]) - ans.begin();
            ans[ind] = arr[i];
        }
    }

    cout << ans.size();
    return 0;
}
