// 3259. Maximum Energy Boost From Two Drinks (Medium)
// https://leetcode.com/problems/maximum-energy-boost-from-two-drinks/

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    long long help(int i, int n, vector<int> &A, vector<int> &B, bool curr, vector<vector<long long>> &dp)
    {
        if (i == n)
            return 0;
        if (dp[i][curr] != -1)
            return dp[i][curr];
        if (curr == true)
        {
            long long stay = A[i] + help(i + 1, n, A, B, true, dp);
            long long change = help(i + 1, n, A, B, false, dp);
            return dp[i][curr] = max(stay, change);
        }
        else
        {
            long long stay = B[i] + help(i + 1, n, A, B, false, dp);
            long long change = help(i + 1, n, A, B, true, dp);
            return dp[i][curr] = max(stay, change);
        }
    }
    long long maxEnergyBoost(vector<int> &A, vector<int> &B)
    {
        int n = B.size();
        vector<vector<long long>> dp(n, vector<long long>(2, -1));
        return max(help(0, n, A, B, true, dp),
                   help(0, n, A, B, false, dp));
    }
};
