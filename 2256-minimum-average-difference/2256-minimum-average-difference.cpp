class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> Prefix(n, 0);
        vector<long long> Suffix(n, 0);
        Prefix[0] = nums[0];
        for (int i = 1; i < n; i++) {
            Prefix[i] = Prefix[i - 1] + nums[i];
        }
        Suffix[n - 1] = nums[n - 1];
        for (int i = n - 2; i >= 0; i--) {
            Suffix[i] = Suffix[i + 1] + nums[i];
        }
        int hm = 0;
        int ans = INT_MAX;
        for (int i = 0; i < n; i++) {
            long long leftAvg = Prefix[i] / (i + 1);
            long long rightAvg =
                (i == n - 1) ? 0 : (Suffix[i] - nums[i]) / (n - i - 1);
            int val = abs(leftAvg - rightAvg);

            if (val < ans) {
                ans = val;
                hm = i;
            }
        }
        return hm;
    }
};