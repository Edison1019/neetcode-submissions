class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char, int> umap;
        int l = 0;
        int most = 0, res = 1;
        for(int r = 0; r < s.size(); r++){
            umap[s[r]]++;
            most = max(most, umap[s[r]]);
            while((r - l + 1) - most > k){
                umap[s[l]]--;
                l++;
            }
            res = max(res, r - l + 1);
        }

        return res;
    }
};
