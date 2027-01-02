#include <iostream>
#include <unordered_map>
#include <vector>

using namespace std;

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        // count frequencies, then bucket numbers by their frequency
        unordered_map<int, int> freq;
        for (int num : nums) {
            freq[num]++;
        }

        int n = static_cast<int>(nums.size());
        vector<vector<int>> buckets(n + 1);
        for (const auto& [num, count] : freq) {
            buckets[count].push_back(num);
        }

        vector<int> res;
        for (int count = n; count >= 1 && static_cast<int>(res.size()) < k; count--) {
            for (int num : buckets[count]) {
                res.push_back(num);
                if (static_cast<int>(res.size()) == k) {
                    return res;
                }
            }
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

    vector<int> nums1 = {1, 1, 1, 2, 2, 3};
    cout << "case 1: ";
    printVec(sol.topKFrequent(nums1, 2));
    cout << " (expected: [1, 2])\n";

    vector<int> nums2 = {1};
    cout << "case 2: ";
    printVec(sol.topKFrequent(nums2, 1));
    cout << " (expected: [1])\n";

    vector<int> nums3 = {4, 4, 4, 1, 1, 2, 2, 2, 2};
    cout << "case 3: ";
    printVec(sol.topKFrequent(nums3, 2));
    cout << " (expected: [2, 4])\n";

    return 0;
}
