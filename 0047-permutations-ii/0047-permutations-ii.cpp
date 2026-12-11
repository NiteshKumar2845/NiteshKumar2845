class Solution {
    vector<vector<int>> ans;
    vector<int> curr;
    void solve(vector<int> nums, int n, int freq[]) {
        if(curr.size() == n) {
            ans.push_back(curr);
            return;
        }
        for(int i = 0; i < n; i++) {
            if (i > 0 && nums[i] == nums[i - 1] && !freq[i - 1]) continue;
            if(!freq[i]) {
                curr.push_back(nums[i]);
                freq[i] = 1;
                solve(nums, n, freq);
                freq[i] = 0;
                curr.pop_back();
            }
        }
    }
public:
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        int freq[n];
        for(int i = 0; i < n; i++) freq[i] = 0;
        solve(nums, n, freq);
        return ans;
    }
};