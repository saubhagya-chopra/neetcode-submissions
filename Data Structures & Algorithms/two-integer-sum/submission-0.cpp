class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, vector<int>> mp;
        for(int i=0;i<nums.size();i++){
            int x = target - nums[i];
            if(mp[x].size()>0){
                return {mp[x].back(), i};
            }
            mp[nums[i]].push_back(i);
        }
        return {};
    }
};
