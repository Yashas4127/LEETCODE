class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> hash(101, 0);

        for (int i : bulbs) {
            hash[i]++;
        }

        vector<int> hm;

        for (int i = 0; i < 101; i++) {
            if (hash[i] % 2 != 0) {
                hm.push_back(i);
            }
        }

        return hm;
    }
};