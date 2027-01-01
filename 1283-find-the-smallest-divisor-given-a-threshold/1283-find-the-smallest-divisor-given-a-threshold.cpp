class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int low=1,high=*max_element(nums.begin(),nums.end());
        int ans=INT_MAX;
        while(low<=high){
            int mid = (low+high)/2;
            long long total_sum=0;
            for(int j=0;j<nums.size();j++){
                total_sum += ceil((double)(nums[j])/(double)(mid));
            }
            if(total_sum <= threshold){
                ans = min(ans,mid);
                high = mid-1;
            } else {
                low = mid+1;
            }
        }
        return ans;
    }
};