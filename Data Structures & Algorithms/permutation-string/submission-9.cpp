class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char, int> map1;
        unordered_map<char, int> map2;
        for(char c : s1){
            map1[c]++;
        }
        int l = 0;
        for(int r = l; r < s2.size(); r++){
            map2[s2[r]]++;
            if(r - l + 1 == s1.size()){
                if(map1 == map2){
                    return true;
                }
                else{
                    map2[s2[l]]--;
                    if(map2[s2[l]] == 0){
                        map2.erase(s2[l]);
                    }
                    l++;
                }
            }
        }

        return false;
    }
};
