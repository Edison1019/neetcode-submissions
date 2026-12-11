class Solution {
public:
    bool isPalindrome(string s) {
        string s1;
        string s2;
        for(int i=0; i<s.size(); i++){
            if(!isalnum(s[i])){
                continue;
            }
            s1 += tolower(s[i]);
        }
        for(int i=s.size()-1; i>=0; i--){
            if(!isalnum(s[i])){
                continue;
            }
            s2 += tolower(s[i]);
        }

        return s1 == s2;
    }
};
