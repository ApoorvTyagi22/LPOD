class Solution:
    def sortItems(self, n: int, m: int, group: list[int], beforeItems: list[list[int]]) -> list[int]:
        for i in range(n):
            if group[i] == -1:
                group[i] = m
                m += 1

        numToGroup = {}
        for i in range(len(group)): 
            grp = group[i]
            numToGroup[i] = grp 

        inDegree = [0] * m 
        topologicalGraph = {}
        itemInDegree = [0] * n
        itemGraph = {}
        for index, values in enumerate(beforeItems):
            ourGroup = numToGroup[index]
            for value in values: 
                itemInDegree[index] += 1
                itemGraph.setdefault(value, []).append(index)

                valueGroup = numToGroup[value]
                if valueGroup != ourGroup:    
                    inDegree[ourGroup] += 1   
                    topologicalGraph.setdefault(valueGroup, []).append(ourGroup)

        
        itemQueue = deque()
        for i in range(n):
            if itemInDegree[i] == 0:
                itemQueue.append(i)
        itemOrder = []
        while itemQueue:
            item = itemQueue.popleft()
            itemOrder.append(item)
            for nei in itemGraph.get(item, []):
                itemInDegree[nei] -= 1
                if itemInDegree[nei] == 0:
                    itemQueue.append(nei)
        if len(itemOrder) != n:
            return []

        
        mp = {}
        for item in itemOrder:
            mp.setdefault(numToGroup[item], []).append(item)

        queue = deque()

        for i in range(m): 
            if(inDegree[i] == 0): 
                queue.append(i)

        res = []
        groupsDone = 0
        while queue: 
            front = queue.popleft()                      
            groupsDone += 1
            res.extend(mp.get(front, []))                
            for nei in topologicalGraph.get(front, []):  
                inDegree[nei] -= 1
                if(inDegree[nei] == 0):
                    queue.append(nei)

        if groupsDone != m:                             
            return []
        return res