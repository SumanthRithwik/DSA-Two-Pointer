class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        if(nums.size() == 0) return 0; // checking if vector is empty

        int start = 0; // slow pointer
        for(int end = 1; end < nums.size(); end ++){ // fast pointer
            if(nums[end] != nums[start]){ // checking for unique elements
                start ++; // moving slow pointer
                nums[start] = nums[end]; // updating the array
            } 
        }
        return start + 1; // returning the length of unique array
    }
};