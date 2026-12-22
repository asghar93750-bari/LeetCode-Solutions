
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int num[5] = {-4, -1, 0, 3, 10};
    vector<int> nums;
    // Calculate squares
    for (int i = 0; i < size(num); i++) {
        nums.push_back(num[i] * num[i]);
    }
    // Sort smallest to largest
    for (int i = 0; i < size(nums); i++) {
        for (int j = 0; j < 4 - i; j++) {
            if (nums[j] > nums[j + 1]) {
                int temp = nums[j];
                nums[j] = nums[j + 1];
                nums[j + 1] = temp;
            }
        }
    }
    // Display
    for (int i = 0; i < size(nums); i++) {
        cout << nums[i] << " ";
    }
    return 0;
};
