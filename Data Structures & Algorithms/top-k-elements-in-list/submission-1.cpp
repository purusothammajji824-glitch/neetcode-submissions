class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int ,int> M;
        for(const int n : nums) {
            M[n]++;
        }
        vector<pair<int ,int>> v;
        for(auto i : M) {
            v.push_back({i.second,i.first});
        }
        sort(v.rbegin(),v.rend());
        vector<int> res;
        for(int i=0;i<k;i++) {
            res.push_back(v[i].second);
        }
        return res;
    }
};
