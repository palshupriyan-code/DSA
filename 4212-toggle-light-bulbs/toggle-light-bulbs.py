class Solution(object):
    def toggleLightBulbs(self, bulbs):
        ans = set()
        for i in range(len(bulbs)):
            if bulbs[i] not in ans:
                ans.add(bulbs[i])
            else:
                ans.remove(bulbs[i])
        return sorted(ans)