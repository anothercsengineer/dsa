class Solution:
    def productExceptSelf(self, nums: list[int]) -> list[int]:
        # left prefix products, then multiply by right suffix products
        n = len(nums)
        res = [1] * n

        prefix = 1
        for i in range(n):
            res[i] = prefix
            prefix *= nums[i]

        suffix = 1
        for i in range(n - 1, -1, -1):
            res[i] *= suffix
            suffix *= nums[i]

        return res


if __name__ == "__main__":
    sol = Solution()
    cases = [
        ([1, 2, 3, 4], [24, 12, 8, 6]),
        ([-1, 1, 0, -3, 3], [0, 0, 9, 0, 0]),
        ([0, 0], [0, 0]),
    ]
    for idx, (nums, expected) in enumerate(cases, 1):
        got = sol.productExceptSelf(nums)
        status = (
            "pass"
            if got == expected
            else f"fail (expected {expected}, got {got})"
        )
        print(f"case {idx}: {status}")
