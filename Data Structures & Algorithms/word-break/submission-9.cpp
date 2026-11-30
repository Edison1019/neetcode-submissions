class Solution {
public:
    unordered_map<int, bool> memo;
    bool wordBreak(string s, vector<string>& wordDict) {
        memo[s.length()] = true;
        return dfs(s, wordDict, 0);
    }
    bool dfs(const string& s, vector<string>& wordDict, int i){
        if(memo.find(i) != memo.end()) 
            return memo[i];

        for(string& word : wordDict){
            if(s.substr(i, word.length()) == word && 
               i + word.length() <= s.length()){
                
                if(dfs(s, wordDict, i + word.length())){ 
                    memo[i] = true;
                    return true;
                }
            }
        }

        memo[i] = false;
        return false;
    }
};
