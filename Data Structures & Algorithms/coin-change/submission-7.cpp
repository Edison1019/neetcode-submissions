class Solution {
public:
    unordered_map<int, int> memo;
    int coinChange(vector<int>& coins, int amount) {
        int res = dfs(amount, coins);
        
        return res == INT_MAX ? -1 : res;
    }
    int dfs(int amount, vector<int>& coins){
        if(amount < 0){
            return INT_MAX;
        }
        if(amount == 0){
            return 0;
        }
        if(memo.find(amount) != memo.end()){
            return memo[amount];
        }

        int res = INT_MAX;
        for(int coin : coins){
            
                int result = dfs(amount - coin, coins);
                if(result != INT_MAX){
                    res = min(res, 1 + result);
                }
            
        }

        memo[amount] = res;
        return res;
    }

};
