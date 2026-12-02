class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int sum = 0;
        for(int num : nums){
            sum += num;
        }
        if(sum % 2 == 0){
            return dfs(0, sum / 2, nums);
        }

        return false;
    }

    bool dfs(int idx, int remain, vector<int>& nums){
        if(remain == 0) return true;
        if(remain < 0) return false;
        if(idx >= nums.size()) return false;
        
        return dfs(idx + 1, remain - nums[idx], nums) || 
               dfs(idx + 1, remain, nums);

    }
};
