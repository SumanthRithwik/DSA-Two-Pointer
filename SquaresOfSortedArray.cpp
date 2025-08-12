class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int> result(nums.size()); // result vrctor of same size
        int start = 0; // slow pointer
        int end = nums.size() - 1; // fast pointer

        for(int i = nums.size() - 1; i >= 0; i --){ 
            if(abs(nums[start]) > abs(nums[end])){ // compare the absolute values because largest square will come from largest number
                result[i] = nums[start] * nums[start]; // square the largest number at start
                start ++; //moving slow pointer forward
            }else{
                result[i] = nums[end] * nums[end]; // square the largest number at end
                end --;     // move end pointer backward
            }
        }   
        return result;     // return sorted vector
    }
};