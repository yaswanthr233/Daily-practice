class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int min_val = INT_MAX;
        int n=prices.size();
        int ans=0;
        for(int i=0;i<n;i++){
            if(min_val > prices[i]){
                min_val = prices[i];
            }
            if(min_val <= prices[i]){
                ans = max(ans,prices[i]-min_val);
            }
        }
        return ans;
    }
};