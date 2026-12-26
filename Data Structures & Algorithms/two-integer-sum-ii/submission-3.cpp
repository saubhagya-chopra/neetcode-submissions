class Solution {
public:
    vector<int> twoSum(vector<int>& arr, int x) {
        int low = 0, high = arr.size()-1;
        while(low<high){
            int curr = arr[low]+arr[high];
            if(curr == x){
                return {low+1, high+1};
            }
            if(curr>x){
                high--;
            }
            else {
                low++;
            }
        }
        return {};
    }
};
