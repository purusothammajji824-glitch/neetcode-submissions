class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        if(nums.empty()) return 0;
        sort(nums.begin(),nums.end());
        int smaller = INT_MIN;
        int longest = 1;
        int count = 0;
        for(int i=0;i<n;i++) {
            if(nums[i] - 1 == smaller) {
                count++;
                smaller = nums[i];
            }
            else if(smaller != nums[i]) {
                count = 1;
                smaller = nums[i];
            }
            longest = max(count,longest);
        }
        return longest;
    }
};
