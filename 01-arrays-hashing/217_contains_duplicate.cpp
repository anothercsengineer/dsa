#include <iostream>
#include <unordered_set>
#include <vector>

using namespace std;

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        // track seen numbers in an unordered_set for o(1) duplicate checks
        unordered_set<int> seen;
        for (int num : nums) {
            if (seen.count(num)) {
                return true;
            }
            seen.insert(num);
        }
        return false;
    }
};

int main() {
    Solution sol;

    vector<int> nums1 = {1, 2, 3, 1};
    cout << "case 1: " << (sol.containsDuplicate(nums1) ? "true" : "false")
         << " (expected: true)\n";

    vector<int> nums2 = {1, 2, 3, 4};
    cout << "case 2: " << (sol.containsDuplicate(nums2) ? "true" : "false")
         << " (expected: false)\n";

    vector<int> nums3 = {1, 1, 1, 3, 3, 4, 3, 2, 4, 2};
    cout << "case 3: " << (sol.containsDuplicate(nums3) ? "true" : "false")
         << " (expected: true)\n";

    return 0;
}
