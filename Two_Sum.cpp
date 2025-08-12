class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int i = 0;
        int j = nums.size() - 1;
        vector<int> result;

        for(int i = 0;i < nums.size();i ++){
            for(int j = nums.size() - 1;j > i;j --){
                if(nums[i] + nums[j] == target){
                    result.push_back(i);
                    result.push_back(j);

                    return result;
                
                }
            }
        } 
        return result;  
    }
};