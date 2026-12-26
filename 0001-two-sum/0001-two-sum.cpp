class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> r;
        bool isFound=false;
        for(int i=0;i<nums.size();i++){
            for(int j=0;j<nums.size();j++){
                if(i!=j && nums[i]+nums[j] == target && !isFound){
                    r.push_back(i);
                    r.push_back(j);
                    isFound=true;
                    break;
                }
            }
        }
        return r;
    }
};