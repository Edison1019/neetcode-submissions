class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int res = 0;
        vector<int> memo(nums.size(), -1);
        for(int i=0; i<nums.size(); i++){
            res = max(res, dfs(i, nums, memo));
        }

        return res;
    }

    int dfs(int idx, vector<int>& nums, vector<int>& memo){
        if(memo[idx] != -1){
            return memo[idx];
        }
        int len = 1;
        for(int i=idx+1; i<nums.size(); i++){
            if(nums[i] > nums[idx]){
                len = max(len, 1 + dfs(i, nums, memo));
            }
        }

        memo[idx] = len;
        return len;

    }       
};
