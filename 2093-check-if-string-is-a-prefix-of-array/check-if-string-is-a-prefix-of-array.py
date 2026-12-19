class Solution(object):
    def isPrefixString(self, s, words):
        built = ""
        for w in words:
            built += w
            if len(built) == len(s):
                return built == s
        return False