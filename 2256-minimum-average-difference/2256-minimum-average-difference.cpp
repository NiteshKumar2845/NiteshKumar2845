class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long totalSum = accumulate(nums.begin(), nums.end(), 0LL);
        long long sum = 0;

        long long ans = LLONG_MAX;
        int index = 0;

        for(int i = 0; i < n; i++) {
            sum += nums[i];
            totalSum -= nums[i];

            long long left = sum / (i + 1);
            long long right = 0;

            if(i != n-1) {
                right = totalSum / (n-i-1);
            }

            long long diff = abs(left - right);

            if(diff < ans) {
                ans = diff;
                index = i;
            }
        }

        return index;
    }
};