#include <iostream>
using namespace std;

class Solution {
public:
    string triangleType(int nums[], int size) {
        if (nums[0] + nums[1] <= nums[2] ||
            nums[0] + nums[2] <= nums[1] ||
            nums[1] + nums[2] <= nums[0]) {
            return "none";
        }

        if (nums[0] == nums[1] && nums[1] == nums[2]) {
            return "equilateral";
        }

        if (nums[0] == nums[1] || nums[0] == nums[2] ||
            nums[1] == nums[2]) {
            return "isosceles";
        }

        return "scalene";
    }
};

int main() {
    int size = 3;
    int nums[size];

    for (int i = 0; i < size; i++) {
        cin >> nums[i];
    }

    Solution obj;
    cout << obj.triangleType(nums, size);

    return 0;
}