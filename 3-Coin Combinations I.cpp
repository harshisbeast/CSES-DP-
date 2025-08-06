// #include <bits/stdc++.h>
// using namespace std;
// #define MOD 1000000007

// int solve(vector<int>& arr, int sum) {
//     int n = arr.size();
    
//     if (sum == 0) {
//         return 1;
//     }
//     if (sum < 0) {
//         return 0;
//     }
    
//     int ways = 0;
    
//     for (int i = 0; i < n; i++) {
//         ways = (ways + solve(arr, sum - arr[i])) % MOD;
//     }
    
//     return ways;
// }

// int main() {
//     int n, sum;
//     cin >> n >> sum;
//     vector<int> arr(n);
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//     cout << solve(arr, sum) << endl;
//     return 0;
// }




#include <bits/stdc++.h>
using namespace std;
#define MOD 1000000007

int solve(vector<int>& arr, int sum, vector<int>&dp) {
    int n = arr.size();
    
    if (sum == 0) {
        return 1;
    }
    if (sum < 0) {
        return 0;
    }
    if( dp[sum]!=-1)
    {
      return dp[sum];
    }
    
    int ways = 0;
    
    for (int i = 0; i < n; i++) {
        ways = (ways + solve(arr, sum - arr[i],dp)) % MOD;
    }
    
    return dp[sum]=ways;
}

int main() {
    int n, sum;
    cin >> n >> sum;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    vector<int>dp( sum+1, -1);
    cout << solve(arr, sum, dp) << endl;
    return 0;
}