class Solution:
    def twoSum(self, nums: list[int], target: int) -> list[int]:
        seen = {}
        for i, num in enumerate(nums):
            need = target - num
            if need in seen:
                return [seen[need], i]
            seen[num] = i
        return []


if __name__ == "__main__":
    sol = Solution()
    cases = [
        ([2, 7, 11, 15], 9, [0, 1]),
        ([3, 2, 4], 6, [1, 2]),
        ([3, 3], 6, [0, 1]),
    ]
    for idx, (nums, target, expected) in enumerate(cases, 1):
        got = sol.twoSum(nums, target)
        status = "pass" if got == expected else f"fail (expected {expected}, got {got})"
        print(f"case {idx}: {status}")
