class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        int n1 = 0, n2 = 1;
        int c1 = 0, c2 = 0;

        for (int i = 0; i < n; i++) {
            if (nums[i] == n1) {
                c1++;
            } else if (nums[i] == n2) {
                c2++;
            } else if (c1 == 0) {
                n1 = nums[i];
                c1 = 1;
            } else if (c2 == 0) {
                n2 = nums[i];
                c2 = 1;
            } else {
                c1--;
                c2--;
            }
        }

        c1 = 0;
        c2 = 0;
        for (int i = 0; i < n; i++) {
            if (nums[i] == n1) c1++;
            else if (nums[i] == n2) c2++;
        }

        vector<int> hm;
        if (c1 > n / 3) hm.push_back(n1);
        if (c2 > n / 3 && n2 != n1) hm.push_back(n2);

        return hm;
    }
};