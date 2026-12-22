class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int n = nums.size();
        int maxSum = nums[0];
        int minSum = nums[0];
        int maxResult = nums[0];
        int minResult = nums[0];
        int arrSum = nums[0];
       

        for(int i = 1; i< n ; i++){
            arrSum += nums[i];
            
            minSum = min(minSum+nums[i], nums[i]);
            maxSum = max(maxSum + nums[i], nums[i]);
            maxResult = max(maxResult, maxSum);
            minResult = min(minResult, minSum);

        }
        if(maxResult<0)
        return maxResult;

        return max(maxResult, arrSum - minResult);
    }
};