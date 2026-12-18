class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int> ans = {-1,-1};
        int l=0,h=nums.size()-1;
        while(l<=h){
            int m = (l+h)/2;
            if(nums[m] == target){
                ans[0] = m;
                h = m-1;
            } else if(nums[m] >= target){
                h = m-1;
            } else {
                l = m+1;
            }
        }
        
        l=0,h=nums.size()-1;
        while(l<=h){
            int m=(l+h)/2;
            if(nums[m] == target){
                ans[1] = m;
                l = m+1;
            } else if(nums[m] <= target){
                l = m+1;
            } else {
                h = m-1;
            }
        }
        return ans;
    }
};