class Solution {
public:
    string digitSum(string s, int k) {
        int sum = 0;
        int n = s.length();
        string ans = "";
        if(n<=k)
        {
            return s;
        }
        for(int i=0;i<n;i++)
        {
            sum+=s[i]-'0';
            if((i+1)%k==0)
            {
                ans+=to_string(sum);
                sum=0;
            }
        }
        if(n%k!=0)
        {
            ans+=to_string(sum);
        }
        return digitSum(ans,k);
    }
};