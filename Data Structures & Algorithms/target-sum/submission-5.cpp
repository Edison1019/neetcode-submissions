class Solution {
public:
    map<pair<int, int>, int> memo;
    int findTargetSumWays(vector<int>& nums, int target) {
        return dfs(0, 0, nums, target);
    }
    int dfs(int i, int remain, vector<int>& nums, int target){
        if(memo.count({i, remain})){
            return memo[{i, remain}];
        }
        if(remain == target && i == nums.size()){
            return 1;
        }
        if(i == nums.size()){
            return 0;
        }
        int way = 0;
        way = dfs(i + 1, remain - nums[i], nums, target) +
              dfs(i + 1, remain + nums[i], nums, target);

        memo[{i, remain}] = way;
        return way;
    }
};
