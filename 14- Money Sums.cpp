// #include<bits/stdc++.h>
// using namespace std;
// unordered_map<int , int>mp;
// int solve( vector<int>& arr, int i, int sum)
// {
//   int n = arr.size();
//   if( i==n)
//   {
//     return 0;

//   }
//   int pick=0;
//   sum= sum+ arr[ind];
//   if( mp[sum]==0)
//   {
// mp[sum]++;
//     pick=1+solve( arr, ind+1 , sum);

//   }
//   sum= sum-arr[ind];
//   int notpick=solve( arr ,ind+1, sum);
//   return pick+ notpick;

// }
// int main()
// {
//   int n;
//   cin>>n;
//   vectoe<int>arr( n);
//   for( int i =0;i<n;i++)
//   {
//     cin>>arr[i];
//   }
//   solve( arr, 0 , 0 );
// }