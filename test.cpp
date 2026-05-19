#include <iostream>
#include <vector>
#include <unordered_map>

std::vector<int> twoSum(std::vector<int>& nums, int target) {
    std::unordered_map<int, int> numMap;

    for (int i = 0; i < nums.size(); ++i) {
        int complement = target - nums[i];

        // Check if the complement exists in the map
        if (numMap.find(complement) != numMap.end()) {
            return {numMap[complement], i};
        }

        // Store the current number and its index
        numMap[nums[i]] = i;
    }

    return {}; // Return empty if no solution found
}

// Example usage
int main() {
    std::vector<int> nums = {2, 7, 11, 15};
    int target = 9;
    
    std::vector<int> result = twoSum(nums, target);
    
    if (!result.empty()) {
        std::cout << "Indices: " << result << ", " << result << std::endl;
    } else {
        std::cout << "No solution found." << std::endl;
    }

    return 0;
}