class Solution {
public:
    vector<int> twoSum(vector<int>& arr, int target) {
        int low = 0, high = arr.size()-1;
        while(low<high){
            int mid = (low+high)/2;
            int sum = arr[low]+arr[high];
            if(sum>target){
                high--;
            }
            else if(sum<target){
                low++;
            }
            else{
                return {low+1, high+1};
            }
        }
        return {};
    }
};
