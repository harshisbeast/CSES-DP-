// #include<bits/stdc++.h>
// using namespace std;
// int solve( string &s, string &t, int i , int j  )
// {
//    int n = s.size();
//    int m = t.size();
//    if(i==n )
//    {
//      return ( m-j);
//    }
//    if( j==m)
//    {
//      return ( n - i );
//    }
//    if( s[i]==t[j])
//    {
//      return 0+  solve(s  , t, i+ 1 , j+1 );
//    }
//    else{
//      int replace=1+ solve(s, t, i+1, j+1);
//      int remove= 1+ solve(s, t , i+1, j );
//      int add= 1+ solve(s, t , i , j+1 );
//      return  min( replace, min( add , remove ));
//    }
// }
// int main()
// {
//   string s , t;
//   cin>>s>>t;
//   cout << solve( s, t, 0 , 0 );
// }  


#include<bits/stdc++.h>
using namespace std;
int solve(string &s, string &t, int i, int j, vector<vector<int>>& dp)
{
    int n = s.size();
    int m = t.size();
    if(i == n)
    {
        return (m - j);
    }
    if(j == m)
    {
        return (n - i);
    }
    if(dp[i][j] != -1)
    {
        return dp[i][j];
    }
    if(s[i] == t[j])
    {
        return dp[i][j] = solve(s, t, i + 1, j + 1, dp);
    }
    else{
        int replace = 1 + solve(s, t, i + 1, j + 1, dp);
        int remove  = 1 + solve(s, t, i + 1, j, dp);
        int add     = 1 + solve(s, t, i, j + 1, dp);
        return dp[i][j] = min(replace, min(add, remove));
    }
}
int main()
{
    string s, t;
    cin >> s >> t;
    vector<vector<int>> dp(s.size() + 1, vector<int>(t.size() + 1, -1));
    cout << solve(s, t, 0, 0, dp);
}
