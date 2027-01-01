#include <iostream>
#include <unordered_map>
#include <vector>

using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // hash map complement lookup in o(n)
        unordered_map<int, int> seen;
        for (int i = 0; i < static_cast<int>(nums.size()); i++) {
            int need = target - nums[i];
            if (seen.find(need) != seen.end()) {
                return {seen[need], i};
            }
            seen[nums[i]] = i;
        }
        return {};
    }
};

int main() {
    Solution sol;

    vector<int> nums1 = {2, 7, 11, 15};
    auto res1 = sol.twoSum(nums1, 9);
    cout << "case 1: ";
    for (int i : res1) cout << i << " ";
    cout << "(expected: 0 1)\n";

    vector<int> nums2 = {3, 2, 4};
    auto res2 = sol.twoSum(nums2, 6);
    cout << "case 2: ";
    for (int i : res2) cout << i << " ";
    cout << "(expected: 1 2)\n";

    vector<int> nums3 = {3, 3};
    auto res3 = sol.twoSum(nums3, 6);
    cout << "case 3: ";
    for (int i : res3) cout << i << " ";
    cout << "(expected: 0 1)\n";

    return 0;
}
