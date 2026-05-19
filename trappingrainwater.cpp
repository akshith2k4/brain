#include <iostream>
#include <vector>
#include <algorithm> // For std::max and std::min

int trap(std::vector<int>& height) {
    if (height.empty()) {
        return 0;
    }

    int n = height.size();
    std::vector<int> leftMax(n);
    std::vector<int> rightMax(n);

    // Fill leftMax array
    leftMax[0] = height[0];
    for (int i = 1; i < n; ++i) {
        leftMax[i] = std::max(leftMax[i - 1], height[i]);
    }

    // Fill rightMax array
    rightMax[n - 1] = height[n - 1];
    for (int i = n - 2; i >= 0; --i) {
        rightMax[i] = std::max(rightMax[i + 1], height[i]);
    }

    int trappedWater = 0;
    // Calculate trapped water
    for (int i = 0; i < n; ++i) {
        trappedWater += std::min(leftMax[i], rightMax[i]) - height[i];
    }

    return trappedWater;
}

// Example usage
int main() {
    std::vector<int> height1 = {0, 1, 0, 2, 1, 0, 1, 3, 2, 1, 2, 1};
    std::cout << "Trapped water for height1: " << trap(height1) << std::endl; // Expected: 6

    std::vector<int> height2 = {4, 2, 0, 3, 2, 5};
    std::cout << "Trapped water for height2: " << trap(height2) << std::endl; // Expected: 9

    std::vector<int> height3 = {};
    std::cout << "Trapped water for height3 (empty): " << trap(height3) << std::endl; // Expected: 0

    std::vector<int> height4 = {1};
    std::cout << "Trapped water for height4 (single element): " << trap(height4) << std::endl; // Expected: 0

    return 0;
}
