from bisect import bisect_left, insort
from heapq import heappop, heappush
from itertools import combinations

values = [1, 3, 5]
insort(values, 4)
heap = []
for value in values:
    heappush(heap, value)

print(bisect_left(values, 4), heappop(heap))
print(list(combinations(values, 2)))
