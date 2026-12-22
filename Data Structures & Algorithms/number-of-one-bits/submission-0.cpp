class Solution {
public:
    int fun(int n){
        bitset<64> b(n);
        string s1 = b.to_string();
        int ans = 0;
        for(auto i:s1){
            i == '1' ? ans++ : ans+=0;
        }
        return ans;
    }
    int hammingWeight(uint32_t n) {
        return fun(n);
    }
};
