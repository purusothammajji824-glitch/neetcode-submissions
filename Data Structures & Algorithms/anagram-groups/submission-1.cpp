class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> M;
        for(const string s : strs ) {
            string str = s;
            sort(str.begin(),str.end());
            M[str].push_back(s);
        }
        vector<vector<string>> Res;
        for(auto &p : M) {
            Res.push_back(p.second);
        }
        return Res;
    }
};
