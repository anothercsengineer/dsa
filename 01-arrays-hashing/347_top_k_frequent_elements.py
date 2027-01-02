class Solution:
    def topKFrequent(self, nums: list[int], k: int) -> list[int]:
        # count frequencies, then bucket numbers by their frequency
        freq: dict[int, int] = {}
        for num in nums:
            freq[num] = freq.get(num, 0) + 1

        buckets: list[list[int]] = [[] for _ in range(len(nums) + 1)]
        for num, count in freq.items():
            buckets[count].append(num)

        res: list[int] = []
        for count in range(len(buckets) - 1, 0, -1):
            for num in buckets[count]:
                res.append(num)
                if len(res) == k:
                    return res
        return res


if __name__ == "__main__":
    sol = Solution()
    cases = [
        ([1, 1, 1, 2, 2, 3], 2, [1, 2]),
        ([1], 1, [1]),
        ([4, 4, 4, 1, 1, 2, 2, 2, 2], 2, [2, 4]),
    ]
    for idx, (nums, k, expected) in enumerate(cases, 1):
        got = sol.topKFrequent(nums, k)
        status = (
            "pass"
            if sorted(got) == sorted(expected)
            else f"fail (expected {expected}, got {got})"
        )
        print(f"case {idx}: {status}")
