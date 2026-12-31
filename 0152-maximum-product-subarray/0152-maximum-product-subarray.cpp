class Solution {
public:
    void solve(int i, int prod, vector<int>& nums, int& ans) {
    if (i == nums.size())
        return;


    int newProd = prod * nums[i];
    ans = max(ans, newProd);

    solve(i + 1, newProd, nums, ans);

   
    solve(i + 1, 1, nums, ans);
    }
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        int ans = nums[0];
        vector<int>dpMax(n,0),dpMin(n,0);
        dpMax[0]=ans;
        dpMin[0]=ans;
        
        for(int  i=1;i<n;i++){
            dpMax[i] = max({
                nums[i],
                nums[i] * dpMax[i-1],
                nums[i] * dpMin[i-1]
            });

            dpMin[i] = min({
                nums[i],
                nums[i] * dpMax[i-1],
                nums[i] * dpMin[i-1]
            });
            ans=max(ans,dpMax[i]);
        }
    return ans;
    }
};

