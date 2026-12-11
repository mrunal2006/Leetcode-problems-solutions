class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        // Sort the array to enable two-pointer technique
        sort(nums.begin(), nums.end());

        vector<vector<int>> result;
        int size = nums.size();

        // Iterate through the array as the first number
        // Stop at size-2 since we need at least 3 numbers
        // Also stop if current number > 0 (optimization: if smallest > 0, sum can't be 0)
        for (int first = 0; first < size - 2 && nums[first] <= 0; ++first) {
            // Skip duplicate values for the first number to avoid duplicate triplets
            if (first > 0 && nums[first] == nums[first - 1]) {
                continue;
            }

            // Use two pointers for the remaining two numbers
            int left = first + 1;
            int right = size - 1;

            // Find all valid pairs for current first number
            while (left < right) {
                int currentSum = nums[first] + nums[left] + nums[right];

                if (currentSum < 0) {
                    // Sum too small, move left pointer to increase sum
                    ++left;
                } else if (currentSum > 0) {
                    // Sum too large, move right pointer to decrease sum
                    --right;
                } else {
                    // Found a valid triplet with sum = 0
                    result.push_back({nums[first], nums[left], nums[right]});

                    // Move both pointers
                    ++left;
                    --right;

                    // Skip duplicate values for the second number
                    while (left < right && nums[left] == nums[left - 1]) {
                        ++left;
                    }

                    // Skip duplicate values for the third number
                    while (left < right && nums[right] == nums[right + 1]) {
                        --right;
                    }
                }
            }
        }

        return result;
    }
};

	 

	 