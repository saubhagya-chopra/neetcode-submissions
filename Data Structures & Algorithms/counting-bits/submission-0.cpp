class Solution {
public:
    int fun(int n){
        bitset<64> b1(n);
        int ans = 0;
        string s1 = b1.to_string();
        for(auto i:s1){
            if(i=='1'){
                ans++;
            }
        }
        return ans;
    }
    vector<int> countBits(int n) {
        vector<int> v;
        for(int i=0;i<n+1;i++){
            v.push_back(fun(i));
        }
        return v;
    }
};
