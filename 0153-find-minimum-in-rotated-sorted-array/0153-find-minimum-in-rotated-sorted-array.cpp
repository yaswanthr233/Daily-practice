class Solution {
public:
    int findMin(vector<int>& nums) {
        int ans = INT_MAX;
        int l=0,h=nums.size()-1;
        while(l<=h){
            int m = (l+h)/2;
            if(nums[l] <= nums[m]){
                ans = min(nums[l],ans);
                l = m+1;
            } else {
                ans = min(nums[m],ans);
                h = m-1;
            }
        }
        return ans;
    }
};