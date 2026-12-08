class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> u1;
        unordered_map<char, int> u2;
        for(char c : s){
            u1[c]++;
        }
        for(char c : t){
            u2[c]++;
        }
        for(auto& p : u1){
            if(!u2.count(p.first)){
                return false;
            }
            if(p.second != u2[p.first]){
                return false;
            }
        }
        for(auto& p : u2){
            if(!u1.count(p.first)){
                return false;
            }
            if(p.second != u1[p.first]){
                return false;
            }        
        }

        return true;
    }
};
