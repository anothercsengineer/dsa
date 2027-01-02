class Solution:
    def containsDuplicate(self, nums: list[int]) -> bool:
        # track seen numbers in a set for o(1) duplicate checks
        seen = set()
        for num in nums:
            if num in seen:
                return True
            seen.add(num)
        return False


if __name__ == "__main__":
    sol = Solution()
    cases = [
        ([1, 2, 3, 1], True),
        ([1, 2, 3, 4], False),
        ([1, 1, 1, 3, 3, 4, 3, 2, 4, 2], True),
    ]
    for idx, (nums, expected) in enumerate(cases, 1):
        got = sol.containsDuplicate(nums)
        status = "pass" if got == expected else f"fail (expected {expected}, got {got})"
        print(f"case {idx}: {status}")
