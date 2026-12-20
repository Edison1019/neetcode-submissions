class Solution {
public:
    int characterReplacement(string s, int k) {
        int l = 0, r = 0;
        unordered_map<char, int> umap;
        int maxFreq = 0;
        int res = 1;
        for(int r = 0; r < s.size(); r++){
            umap[s[r]]++;
            maxFreq = max(maxFreq, umap[s[r]]);
            while((r - l + 1) - maxFreq > k){
                umap[s[l]]--;
                l++;
            }
            res = max(r - l + 1, res);
        }

        return res;
    }
};
