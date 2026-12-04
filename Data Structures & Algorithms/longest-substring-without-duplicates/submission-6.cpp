class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<int,int>mp;
        int j, i=0;
        int l=0;
        
        for(j=0;j<s.size();j++)
        {
            if(mp.find(s[j])!=mp.end())
            {
                l=max(j-i,l);
                if(i<mp[s[j]]+1)
                {
                    i=mp[s[j]]+1;
                };

            }
            mp[s[j]]=j;
        }
        l=max(j-i,l);
        return l;
    }
};
