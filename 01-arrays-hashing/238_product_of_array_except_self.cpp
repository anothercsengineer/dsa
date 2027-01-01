#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        // left prefix products, then multiply by right suffix products
        int n = static_cast<int>(nums.size());
        vector<int> res(n, 1);

        int prefix = 1;
        for (int i = 0; i < n; i++) {
            res[i] = prefix;
            prefix *= nums[i];
        }

        int suffix = 1;
        for (int i = n - 1; i >= 0; i--) {
            res[i] *= suffix;
            suffix *= nums[i];
        }

        return res;
    }
};

void printVec(const vector<int>& v) {
    cout << "[";
    for (size_t i = 0; i < v.size(); i++) {
        cout << v[i];
        if (i + 1 < v.size()) cout << ", ";
    }
    cout << "]";
}

int main() {
    Solution sol;

    vector<int> nums1 = {1, 2, 3, 4};
    cout << "case 1: ";
    printVec(sol.productExceptSelf(nums1));
    cout << " (expected: [24, 12, 8, 6])\n";

    vector<int> nums2 = {-1, 1, 0, -3, 3};
    cout << "case 2: ";
    printVec(sol.productExceptSelf(nums2));
    cout << " (expected: [0, 0, 9, 0, 0])\n";

    vector<int> nums3 = {0, 0};
    cout << "case 3: ";
    printVec(sol.productExceptSelf(nums3));
    cout << " (expected: [0, 0])\n";

    return 0;
}
