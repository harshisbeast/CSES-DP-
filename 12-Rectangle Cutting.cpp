// #include<bits/stdc++.h>
// using namespace std;

// int solve(int i, int j) {
//   if (i == j) return 0;
//   int ans = 1e9;
//   for (int k = 1; k < i; k++) {
//     ans = min(ans, 1 + solve(i - k, j) + solve(k, j));
//   }
//   for (int k = 1; k < j; k++) {
//     ans = min(ans, 1 + solve(i, j - k) + solve(i, k));
//   }
//   return ans;
// }

// int main() {
//   int a, b;
//   cin >> a >> b;
//   cout << solve(a, b);
// }



#include<bits/stdc++.h>
using namespace std;

int solve(int i, int j, vector<vector<int>>& dp) {
  if (i == j) return 0;
  if (dp[i][j] != -1) return dp[i][j];
  int ans = 1e9;
  for (int k = 1; k < i; k++) {
    ans = min(ans, 1 + solve(i - k, j, dp) + solve(k, j, dp));
  }
  for (int k = 1; k < j; k++) {
    ans = min(ans, 1 + solve(i, j - k, dp) + solve(i, k, dp));
  }
  return dp[i][j] = ans;
}

int main() {
  int a, b;
  cin >> a >> b;
  // vector<vector<int>> dp(a + 1, vector<int>(b + 1, -1));
  // cout << solve(a, b, dp);
//  base case 
  vector<vector<int>> dp(a + 1, vector<int>(b + 1, 0));
//  i->a->0  now will go reverse 
for( int i= 0 ;i<=a;i++ )
{
  for( int j=0;j<= b;j++)
  {
    if(i ==j)
    {
      dp[i][j]=0;
    }
    else{
      int ans= 1e9;
     for( int k= 1;k<i;k++)
    {
      ans= min( ans , 1+ dp[i-k][j]+ dp[k][j]);

    }
    for( int k=1;k<j;k++)
    {
      ans= min( ans  , 1+ dp[i][j-k]+ dp[i][k]);
    }
    dp[i][j]= ans;
  }
  }
}
cout<<dp[a][b];

}
