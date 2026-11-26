class Solution {
public:
    bool canAliceWin(int n) {
        int p = 0;
        int k = 10;
        while(n>=k)
        {
            n-=k;
            k-=1;
            p=1-p;
        }
        return p==1;
    }
};