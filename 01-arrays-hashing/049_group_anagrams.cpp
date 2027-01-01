#include <algorithm>
#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>

using namespace std;

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        // group words by their sorted letters as a shared key
        unordered_map<string, vector<string>> groups;
        for (const string& word : strs) {
            string key = word;
            sort(key.begin(), key.end());
            groups[key].push_back(word);
        }

        vector<vector<string>> result;
        for (auto& [key, bucket] : groups) {
            result.push_back(move(bucket));
        }
        return result;
    }
};

void printGroups(const vector<vector<string>>& groups) {
    cout << "[";
    for (size_t i = 0; i < groups.size(); i++) {
        cout << "[";
        for (size_t j = 0; j < groups[i].size(); j++) {
            cout << "\"" << groups[i][j] << "\"";
            if (j + 1 < groups[i].size()) cout << ", ";
        }
        cout << "]";
        if (i + 1 < groups.size()) cout << ", ";
    }
    cout << "]";
}

int main() {
    Solution sol;

    vector<string> strs1 = {"eat", "tea", "tan", "ate", "nat", "bat"};
    auto res1 = sol.groupAnagrams(strs1);
    cout << "case 1: ";
    printGroups(res1);
    cout << " (expected: [[\"bat\"], [\"nat\", \"tan\"], [\"ate\", \"eat\", \"tea\"]])\n";

    vector<string> strs2 = {""};
    auto res2 = sol.groupAnagrams(strs2);
    cout << "case 2: ";
    printGroups(res2);
    cout << " (expected: [[\"\"]])\n";

    vector<string> strs3 = {"a"};
    auto res3 = sol.groupAnagrams(strs3);
    cout << "case 3: ";
    printGroups(res3);
    cout << " (expected: [[\"a\"]])\n";

    return 0;
}
