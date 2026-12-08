class Solution:
    def getSkyline(self, buildings: list[list[int]]) -> list[list[int]]:
        events = []

        for left , right , height in buildings:
            events.append((left , -height))
            events.append((right , height))

        events.sort()
        res: list[list[int]] = []
        max_heap = [0]
        delayed = defaultdict(int)
        prev_height = 0

        for x , h in events:
            if h < 0:
                heapq.heappush(max_heap , h)
            else:
                delayed[-h] += 1

            while max_heap and delayed[max_heap[0]] > 0:
                delayed[max_heap[0]] -= 1
                heapq.heappop(max_heap)

            curr_height = -max_heap[0]
            if curr_height != prev_height:
                res.append([x , curr_height])
                prev_height = curr_height
        
        return res