# dsa placement log (`2027`)

- **primary language:** c++ (`stl` + leetcode judge; great for placements & fast runtime)
- **secondary language:** python (`3.12` already installed locally for quick logic checks & readability)
- **daily rule:** `3` problems/day — solve locally first, test edge cases, submit on leetcode, note time/space + pattern below.

---

## 19-day topic roadmap

1. **days 1–4:** `01-arrays-hashing` *(hash maps, sets, frequency buckets, prefix/suffix)*
2. **days 5–8:** `02-two-pointers-sliding-window` + `03-binary-search`
3. **days 9–12:** `04-stack-linked-list` + recursion & backtracking
4. **days 13–16:** `05-trees-heaps` *(dfs/bfs, bst invariants, priority queues)*
5. **days 17–19:** `06-graphs-dp` *(bfs/dfs/topo/dijkstra + 1d/2d dp + timed revision)*

---

## c++ stl survival sheet (for python devs)

| need | python | c++ stl |
| :--- | :--- | :--- |
| dynamic array | `list` (`[]`) | `vector<int>` (`push_back`, `size()`, `[]`) |
| hash map | `dict` (`{}`) | `unordered_map<int, int>` (`count(k)`, `find(k)`) |
| hash set | `set()` | `unordered_set<int>` (`insert`, `count`) |
| sort | `arr.sort()` | `sort(arr.begin(), arr.end())` |
| min/max heap | `heapq` | `priority_queue<int>` *(max)* / `greater<int>` *(min)* |
| pair / tuple | `(a, b)` | `pair<int, int>` / `{a, b}` |

---

## solved tracker

| # | problem | folder / files | pattern | time | space | status |
| :--- | :--- | :--- | :--- | :--- | :--- | :--- |
| `1` | two sum | `01-arrays-hashing/001_two_sum.*` | hash map complement | o(n) | o(n) | solved |
| `49` | group anagrams | `01-arrays-hashing/049_group_anagrams.*` | canonical key hash | o(n * k log k) | o(n * k) | solved |
| `238` | product of array except self | `01-arrays-hashing/238_product_of_array_except_self.*` | prefix × suffix | o(n) | o(1) extra | solved |
| `217` | contains duplicate | `01-arrays-hashing/217_contains_duplicate.*` | hash set | o(n) | o(n) | solved |
| `242` | valid anagram | `01-arrays-hashing/242_valid_anagram.*` | frequency count | o(n) | o(1) | solved |
| `347` | top k frequent elements | `01-arrays-hashing/347_top_k_frequent_elements.*` | frequency buckets | o(n) | o(n) | solved |
