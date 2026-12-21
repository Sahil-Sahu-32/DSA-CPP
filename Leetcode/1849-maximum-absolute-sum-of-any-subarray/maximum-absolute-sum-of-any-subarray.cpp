class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int minBest = nums[0];
        int maxBest = nums[0];
        int result = abs(nums[0]);
        int n = nums.size();
        if(n == 1)
        return abs(nums[0]);
        for(int i = 1; i< n; i++){
            int v1 = minBest + nums[i];
            int v2 = maxBest + nums[i];
            minBest = min(v1, nums[i]);
            maxBest = max(v2, nums[i]);
            result = max(result, max(abs(minBest), abs(maxBest)));
        }
        return result;
    }
};