class Solution {
public:
    bool isalphanum(char c) {
        return (c>='a' && c<='z' || c>='A' && c<='Z' || c>='0' && c<='9');
    }
    bool isPalindrome(string s) {
        int n= s.size();
        if(n==0) return true;
        int l=0 , r=n-1;
        for(char c:s) {
            while(l<r) {
                while(l<r && !isalphanum(s[l])) {
                    l++;
                }
                while(l<r && !isalphanum(s[r])) {
                    r--;
                }
                if(tolower(s[l])!=tolower(s[r])) {
                    return false;
                }
                l++;r--;
            }
        }
        return true;
    }
};
