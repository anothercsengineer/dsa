class Solution:
    def isAnagram(self, s: str, t: str) -> bool:
        # count letter frequencies: +1 for s, -1 for t
        if len(s) != len(t):
            return False

        count = [0] * 26
        for ch_s, ch_t in zip(s, t):
            count[ord(ch_s) - ord("a")] += 1
            count[ord(ch_t) - ord("a")] -= 1

        return all(c == 0 for c in count)


if __name__ == "__main__":
    sol = Solution()
    cases = [
        ("anagram", "nagaram", True),
        ("rat", "car", False),
        ("a", "ab", False),
    ]
    for idx, (s, t, expected) in enumerate(cases, 1):
        got = sol.isAnagram(s, t)
        status = "pass" if got == expected else f"fail (expected {expected}, got {got})"
        print(f"case {idx}: {status}")
