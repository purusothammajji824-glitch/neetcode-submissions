class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n=nums.size();
        if(n==0) return 0;
        unordered_set<int> s;
        int longest = 1;
        for(int i=0;i<n;i++) {
            s.insert(nums[i]);
        }
        for(auto i : s) {
            if(s.find(i-1) == s.end()) {
                int count = 1;
                int x = i;
                while(s.find(x+1)!=s.end()) {
                    x++;
                    count++;
                }
                longest = max(count,longest);
            }
        }

        return longest;
    }
};
