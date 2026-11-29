class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int> memo(amount + 1, INT_MAX);
        
        return dfs(amount, coins, memo);
    }
    int dfs(int amount, vector<int>& coins, vector<int>& memo){
        if(amount == 0){
            return 0;
        }
        if(memo[amount] != INT_MAX){
            return memo[amount];
        }

        int minCount = INT_MAX;
        for(int i=0; i<coins.size(); i++){
            if(coins[i] > amount){
                continue;
            }
            int result = dfs(amount - coins[i], coins, memo);
            if (result == -1) {
                continue;
            }
            minCount = min(minCount, 1 + result);
        }
        if(minCount == INT_MAX){
            memo[amount] = -1;
        }
        else{
            memo[amount] = minCount;
        }

        return minCount == INT_MAX ? -1 : minCount;
    }
};
