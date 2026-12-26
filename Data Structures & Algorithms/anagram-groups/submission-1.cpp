class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& str) {
        unordered_map<string, vector<string>> mp;
        for(int i=0;i<str.size();i++){
            string s1 = str[i];
            sort(s1.begin(), s1.end());
            mp[s1].push_back(str[i]);
        }
        vector<vector<string>> ans;
        for(auto i:mp){
            ans.push_back(i.second);
        }
        return ans;
    }
};
