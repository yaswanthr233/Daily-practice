class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        vector<string> ans;
        int n=nums.size();
        int i=0,j=0;
        while(i<n && j<n){
            string s="";
            if(j+1 == n && nums[i] != nums[j]){
                s = to_string(nums[i]) + "->" + to_string(nums[j]);
                ans.push_back(s);
                j++;
            } else if(j+1 == n && nums[i] == nums[j]){
                s = to_string(nums[i]);
                ans.push_back(s);
                j++;
            } else if(nums[j]+1 == nums[j+1]){
                j++;
            } else {
                if(nums[i] != nums[j]){
                    s = to_string(nums[i]) + "->" + to_string(nums[j]);
                } else {
                    s = to_string(nums[i]);
                }
                i = j+1;
                j++;
                ans.push_back(s);
            }
        }
        return ans;
    }
};