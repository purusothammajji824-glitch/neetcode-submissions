class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int ,int> M;
        for(int num:nums) {
            M[num]++;
        }
        vector<pair<int ,int>> arr;
        for(auto &p : M) {
            arr.push_back({p.second,p.first});
        }
        sort(arr.rbegin(),arr.rend());
        vector<int> res;
        for(int i=0;i<k;i++) {
            res.push_back(arr[i].second);
        }
        return res;
    }
};
