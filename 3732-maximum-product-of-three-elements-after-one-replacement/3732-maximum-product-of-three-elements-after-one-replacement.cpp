class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            if (nums[i] < 0) {
                nums[i] *= -1;
            }
        }
        int max1 = *max_element(nums.begin(), nums.end());
        auto it = find(nums.begin(), nums.end(), max1);

        if (it != nums.end()) nums.erase(it);

        int max2 = *max_element(nums.begin(), nums.end());
        long long maxAns = 1LL * max1 * max2 * 100000;
        
        return maxAns;
    }
};