class Solution {
public:
    bool check(string s1, string s2){
        return s1 == s2;
    }
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mp;
        sort(strs.begin(), strs.end());
        for(auto i:strs){
            string s1 = i;
            sort(s1.begin(), s1.end());
            mp[s1].push_back(i);
        }
        vector<vector<string>> ans;
        for(auto i:mp){
            ans.push_back(i.second);
        }
        return ans;
    }
};
