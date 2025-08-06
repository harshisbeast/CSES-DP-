// #include <bits/stdc++.h>
// using namespace std;

// int solve(int n) {
//     if (n == 0) return 0;

//     int res = INT_MAX;
//     int val = n;
//     while (val > 0) {
//         int digit = val % 10;
//         val /= 10;
//         if (digit > 0) {
//             res = min(res, 1 + solve(n - digit));
//         }
//     }
//     return res;
// }

// int main() {
//     int n;
//     cin >> n;
//     cout << solve(n) << endl;
// }



#include <bits/stdc++.h>
using namespace std;

int solve(int n, vector<int>& dp) {
    if (n == 0) return 0;

  if( dp[n]!=-1)
  {
    return dp[n];
  }
    int res = INT_MAX;
    int val = n;
    while (val > 0) {
        int digit = val % 10;
        val /= 10;
        if (digit > 0) {
            res = min(res, 1 + solve(n - digit, dp));
        }
    }
    return dp[n]=res;
}

int main() {
    int n;
    cin >> n;
    vector<int>dp(n+1, -1);
    cout << solve(n, dp) << endl;
}
