class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxending = nums[0];
        int result = nums[0];
        for(int i = 1; i<nums.size(); i++){
            int v1 = maxending + nums[i];
            int v2 = nums[i];
            maxending = max(v1,v2);
            result = max(maxending, result);
        }
        return result;
    }
};