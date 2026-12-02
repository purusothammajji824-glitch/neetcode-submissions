class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n=nums.size();
        if(nums.empty()) return 0;
        sort(nums.begin(),nums.end());
        int curr = 1;
        int longest = 1;
        for(int i=0;i<n-1;i++) {
            if(nums[i]==nums[i+1]) {
                continue;
            }
            if(nums[i+1]-nums[i]==1) {
                curr++;
                longest = max(curr,longest);
            }
            else {
                curr = 1;
            }
        }
        return longest;
    }
};
