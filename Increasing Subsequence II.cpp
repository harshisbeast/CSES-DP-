// // #include<bits/stdc++.h>
// // using namespace std;
// // int solve( vector<int>& atrr , int ind, ll last)
// // {
// //   if( ind==n)
// //   {
// //     if( len!=1)
// //     {
// //       retiurn 1;
// //     }
// //     return 0;

// //   }
// //   int pick= 0;
// //   if( arr[ind]>last )
// //   {
// //     solve( arr ,  ind+1 , arr[i]);
    
// //   }
// //   not pick=solve( arr, ind+ 1 , last );
// //   return ( pick+ notpick)%MOD;


// // }
// // int main()
// // {
// //   int n ;
// //   cin>>n;
// //   vector<ll>arr(n);
// //   for( int i =0;i<n;i++)
// //   {
// //     cin>>arr[i];
// //   }
// //   cout<<solve( arr, 0 ,0);
// // #include <bits/stdc++.h>
// using namespace std;
// using ll = long long;
// const int MOD = 1e9+7;

// int n;
// vector<vector<int>> dp;

// int solve(vector<int>& arr, int ind, int lastIndex, int len) {
//     if (ind == n) return (len >= 1); // single element bhi count hoga
//     if (dp[ind][lastIndex + 1] != -1) return dp[ind][lastIndex + 1];
//     int pick = 0;
//     if (lastIndex == -1 || arr[ind] > arr[lastIndex]) {
//         pick = solve(arr, ind + 1, ind, len + 1);
//     }
//     int notpick = solve(arr, ind + 1, lastIndex, len);
//     return dp[ind][lastIndex + 1] = (pick + notpick) % MOD;
// }

// int main() {
//     cin >> n;
//     vector<int> arr(n);
//     for (int i = 0; i < n; i++) cin >> arr[i];
//     dp.assign(n, vector<int>(n + 1, -1));
//     cout << solve(arr, 0, -1, 0);
// }
// }
