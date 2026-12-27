from collections import Counter, defaultdict, deque

values = [3, 1, 3, 2]
frequency = Counter(values)
groups = defaultdict(list)
for value in values:
    groups[value % 2].append(value)

pending = deque([1, 2])
pending.append(3)
print(frequency[3], dict(groups), pending.popleft())
