class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());

        int closestSum = nums[0] + nums[1] + nums[2]; // Initialize closest sum with a large value
        
        for (int i = 0; i < nums.size() - 2; i++) { // Initialize closest sum with a large value
            int left = i + 1;                 
            int right = nums.size() - 1;      

            while (left < right) {
                int currentSum = nums[i] + nums[left] + nums[right];

                
                if (abs(target - currentSum) < abs(target - closestSum)) { // If the current sum is closer to target, update closestSum
                   closestSum = currentSum;
                }

                if (currentSum < target)  left++; // Sum is too small, move left pointer to increase sum
                else if (currentSum > target) right--; // Sum is too large, move right pointer to decrease sum
                else return currentSum; // Exact match found → can't get closer than this
            }
        }
        return closestSum;
    }
};