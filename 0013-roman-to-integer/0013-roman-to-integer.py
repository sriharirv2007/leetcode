class Solution(object):
    def val(self,r):
        if r=="I" :
            a=1
        elif r=="V" :
            a=5
        elif r=="X" :
            a=10
        elif r=="L" :
            a=50
        elif r=="C" :
            a=100
        elif r=="D" :
            a=500
        elif r=="M" :
            a=1000
        
        return a

    def romanToInt(self, s):

        num=0
        cur=0
        nxt=0
        i=len(s)-1
        while i>=0 :
            cur=self.val(s[i])
            if i!=0 :
                nxt=self.val(s[i-1])
            else :
                nxt=0
            if cur>nxt :
                num+=(cur-nxt)
                i-=2
            else :
                num+=cur
                i-=1
        return num



        """
        :type s: str
        :rtype: int
        """
        