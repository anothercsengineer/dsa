#include <iostream>
#include <string>

using namespace std;

class Solution {
public:
    bool isAnagram(string s, string t) {
        // count letter frequencies: +1 for s, -1 for t
        if (s.size() != t.size()) {
            return false;
        }

        int count[26] = {0};
        for (size_t i = 0; i < s.size(); i++) {
            count[s[i] - 'a']++;
            count[t[i] - 'a']--;
        }

        for (int c : count) {
            if (c != 0) {
                return false;
            }
        }
        return true;
    }
};

int main() {
    Solution sol;

    cout << "case 1: " << (sol.isAnagram("anagram", "nagaram") ? "true" : "false")
         << " (expected: true)\n";
    cout << "case 2: " << (sol.isAnagram("rat", "car") ? "true" : "false")
         << " (expected: false)\n";
    cout << "case 3: " << (sol.isAnagram("a", "ab") ? "true" : "false")
         << " (expected: false)\n";

    return 0;
}
