class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> answer;

        sort(nums.begin(), nums.end());

        for(int i = 0; i < n; i ++){ // Iterate over the array, fixing one element at a time
            if(i > 0 && nums[i] == nums[i - 1]) continue;  // Skip duplicate elements to avoid duplicate triplets

            int left = i + 1, right = n - 1; // Two pointers one starting just after i, the other at the end

            while(left < right){ // two-pointer approach to find pairs that sum with to zero
                int sum = nums[i] + nums[left] + nums[right];
                if(sum < 0) left ++; // If sum is too small, move left pointer forward
                else if(sum > 0) right --; // If sum is too large, move right pointer backward
                else{ // Found a valid triplet
                    answer.push_back({nums[i], nums[left], nums[right]});
                    left ++;right --; // Move both pointers 

                    while(left < right && nums[left] == nums[left - 1]) left ++; 
                    // Skip duplicate values for the left pointer to avoid duplicate triplets
                }
            }
        }
        return answer;
    }
};