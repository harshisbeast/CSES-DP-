// #include <bits/stdc++.h>
// using namespace std;

// int solve(vector<int>& prices, vector<int>& pages, int ind, int money) {
//     int n = prices.size();
//     if (ind == n) {
//         return 0;
//     }
//     int buy = 0;
//     int dontbuy = solve(prices, pages, ind + 1, money);
//     if (prices[ind] <= money) {
//         buy = pages[ind] + solve(prices, pages, ind + 1, money - prices[ind]);
//     }
//     return max(buy, dontbuy);
// }

// int main() {
//     int n, maxprice;
//     cin >> n >> maxprice;
//     vector<int> price(n), pages(n);
//     for (int i = 0; i < n; i++) {
//         cin >> price[i];
//     }
//     for (int i = 0; i < n; i++) {
//         cin >> pages[i];
//     }
//     cout << solve(price, pages, 0, maxprice);
// }


#include <bits/stdc++.h>
using namespace std;

int solve(vector<int>& prices, vector<int>& pages, int ind, int money, vector<vector<int>>&dp) {
    int n = prices.size();
    if (ind == n) {
        return 0;
    }
    if( dp[ind][money]!=-1)
    {
      return dp[ind][money];
    }
    int buy = 0;
    int dontbuy = solve(prices, pages, ind + 1, money, dp);
    if (prices[ind] <= money) {
        buy = pages[ind] + solve(prices, pages, ind + 1, money - prices[ind], dp);
    }
    return max(buy, dontbuy);
}

    
int main() {
    int n, maxprice;
    cin >> n >> maxprice;
    vector<int> price(n), pages(n);
    for (int i = 0; i < n; i++) {
        cin >> price[i];
    }
    for (int i = 0; i < n; i++) {
        cin >> pages[i];
    }

    vector<vector<int>> dp(n + 1, vector<int>(maxprice + 1, 0));

    for (int i = n - 1; i >= 0; i--) {
        for (int m = 0; m <= maxprice; m++) {
            int dontbuy = dp[i + 1][m];
            int buy = 0;
            if (m >= price[i]) {
                buy = pages[i] + dp[i + 1][m - price[i]];
            }
            dp[i][m] = max(buy, dontbuy);
        }
    }

    cout << dp[0][maxprice] << endl;
}
