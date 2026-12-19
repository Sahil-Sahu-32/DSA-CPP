class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxending = nums[0];
        int minending = nums[0];
        int result = nums[0];
        for(int i = 1; i<nums.size(); i++){
            int v1 = maxending * nums[i];
            int v2 = minending * nums[i];
            maxending = max(nums[i], max(v1,v2));
            minending = min(nums[i], min(v1,v2));
            result = max(result, maxending);
        }
        return result;
    }
};