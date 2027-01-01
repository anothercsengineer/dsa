class Solution:
    def groupAnagrams(self, strs: list[str]) -> list[list[str]]:
        # group words by their sorted letters as a shared key
        groups: dict[str, list[str]] = {}
        for word in strs:
            key = "".join(sorted(word))
            if key not in groups:
                groups[key] = []
            groups[key].append(word)
        return list(groups.values())


def normalize(groups: list[list[str]]) -> list[list[str]]:
    return sorted(sorted(group) for group in groups)


if __name__ == "__main__":
    sol = Solution()
    cases = [
        (
            ["eat", "tea", "tan", "ate", "nat", "bat"],
            [["bat"], ["nat", "tan"], ["ate", "eat", "tea"]],
        ),
        ([""], [[""]]),
        (["a"], [["a"]]),
    ]
    for idx, (strs, expected) in enumerate(cases, 1):
        got = sol.groupAnagrams(strs)
        status = (
            "pass"
            if normalize(got) == normalize(expected)
            else f"fail (expected {expected}, got {got})"
        )
        print(f"case {idx}: {status}")
