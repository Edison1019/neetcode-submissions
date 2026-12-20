class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> uset;
        int l = 0;
        int res = 0;
        for(int r = 0; r < s.size(); r++){
            while(uset.count(s[r])){
                uset.erase(s[l]);
                l++;
            }
            uset.insert(s[r]);
            res = max(r - l + 1, res);
        }

        return res;
    }
};
