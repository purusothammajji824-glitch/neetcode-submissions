class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int ,int> M;
        int n = nums.size();
        for(int i=0;i<n;i++) {
            int diff = target - nums[i];
            if(M.find(diff) != M.end()) {
                return {M[diff],i};
            }
            M[nums[i]] = i;
        }
        return {};
    }
};
