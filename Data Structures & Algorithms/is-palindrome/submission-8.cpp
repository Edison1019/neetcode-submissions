class Solution {
public:
    bool isPalindrome(string s) {
        string s1 = "";
        string s2 = "";

        for(char c : s){
            if(isalnum(c)){
                s1 += tolower(c);
            }
        }
        for(int i=s.size()-1; i>=0; i--){
            if(isalnum(s[i])){
                s2 += tolower(s[i]);
            }
        }

        return s1 == s2;
    }
};
