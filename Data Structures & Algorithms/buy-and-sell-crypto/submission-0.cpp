class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int ans = 0;
        int price = prices[0];
        for(auto i:prices){
            ans = max(ans, i-price);
            price = min(price, i);
        }
        return ans;
    }
};
