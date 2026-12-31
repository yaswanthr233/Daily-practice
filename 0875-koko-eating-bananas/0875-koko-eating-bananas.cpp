class Solution {
public:
    long long bananas_to_eat(vector<int>& piles, int n,int mid){
        long long total_time=0;
        for(int i=0;i<n;i++){
            total_time += ceil((((double)piles[i])/(double)mid));
        }
        return total_time;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int ans = *max_element(piles.begin(),piles.end());
        int low=1,high=ans;
        while(low <= high){
            int mid = (low + high)/2;
            if(bananas_to_eat(piles,piles.size(),mid) <= h){
                ans = min(ans,mid);
                high = mid-1;
            } else {
                low = mid+1;
            }
        }
        return ans;
    }
};