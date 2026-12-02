class Solution {
public:
    bool isPalindrome(string s) {
        int n = s.size();
        if(n==0) return true;
        string str;
        for(int i=0;i<n;i++) {
            if(s[i]>= 'A' && s[i] <= 'Z') s[i] = s[i] + 32;
            if((s[i]>='a' && s[i] <='z') || (s[i]>='0' && s[i]<='9')) {
                str.push_back(s[i]);
            }
        }
        string strr;
        for(int i=str.size()-1;i>=0;i--) {
            strr.push_back(str[i]);
        }
        if(str==strr) return true;
        return false;
    }
};
