class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& str) {
        unordered_map<string, vector<string>> mp;
        for(auto &i:str){
            int ch[26]={0};
            for(auto &j:i){
                ch[j-'a']++;
            }
            string key;
            for(int k=0;k<26;k++){
                key += '#'+to_string(ch[k]);
            }
            mp[key].push_back(i);
        }
        vector<vector<string>> v;
        for(auto &i:mp){
            v.push_back(i.second);
        }
        return v;
    }
};
