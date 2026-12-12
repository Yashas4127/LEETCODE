class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long hm = 1;
        sort(nums.begin(), nums.end());
        int n = nums.size();
        long long a = abs(1LL * nums[0] * nums[1]);
        long long b = abs(1LL * nums[n - 1] * nums[n - 2]);
        long long c = abs(1LL * nums[0] * nums[n - 1]);

        long long ans = max({a, b, c});

        return 100000LL * ans;
    }
};