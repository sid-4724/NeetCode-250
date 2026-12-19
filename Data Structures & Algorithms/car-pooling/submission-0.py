class Solution:
    def carPooling(self, trips: List[List[int]], capacity: int) -> bool:
     m=defaultdict(int)
     total_count = 0
     for trip in trips:
            count = trip[0]
            start = trip[1]
            end = trip[2]
            m[start]+=count
            m[end]-=count
        
     for v in sorted(m.items()):
          total_count += v[1]
          if total_count>capacity:
              return False 
     return True    