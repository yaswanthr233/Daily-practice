class Solution {
public:
    int getCommon(vector<int>& nums1, vector<int>& nums2) {
        int ans=INT_MAX;
        unordered_map<int,int> m;
        for(int i=0;i<nums1.size();i++){
            if(m.find(nums1[i]) == m.end()){
                m[nums1[i]] = i;
            }
        }
        for(int i=0;i<nums2.size();i++){
            if(m.find(nums2[i]) != m.end()){
                ans = min(ans,nums2[i]);
            }
        }
        return (ans == INT_MAX)? -1: ans;
    }
};