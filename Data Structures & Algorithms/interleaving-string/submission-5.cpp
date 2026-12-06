class Solution {
public:
    map<pair<int, int>, bool> memo;
    bool isInterleave(string s1, string s2, string s3) {
        if(s1.length() + s2.length() != s3.length()){
            return false;
        }

        return dfs(0, 0, 0, s1, s2, s3);

    }
    bool dfs(int i, int j, int k, string& s1, string& s2, string& s3){
        if(k == s3.size()) return true;

        if(memo.count({i, j})){
            return memo[{i, j}];
        }

        bool res = false;

        if(s3[k] == s1[i] && s3[k] == s2[j]){
            memo[{i, j}] = dfs(i + 1, j, k + 1, s1, s2, s3) ||  
                  dfs(i, j + 1, k + 1, s1, s2, s3);
        }

        else if(s3[k] == s1[i] || s3[k] == s2[j]){
            memo[{i, j}] = s3[k] == s1[i] ? dfs(i + 1, j, k + 1, s1, s2, s3):
                                   dfs(i, j + 1, k + 1, s1, s2, s3);
        }

        else{
            memo[{i, j}] = false;
        }

        
        return memo[{i, j}]; 

        
    }
};
