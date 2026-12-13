class Solution {
public:
    string minWindow(string s, string t) {
        if(t.size()>s.size()) return "";
        map<char,int>mp;
        for(auto it:t)
        {
            mp[it]++;
        }
        int start;
        int i=0;
        int j=0;
        int cnt=t.size();
        int minWin=INT_MAX;
        while(j<s.size())
        {
            if(mp[s[j]]>0)
            {
                cnt--;
            }
            mp[s[j]]--;
            while(cnt==0)
            {
                if(minWin>j-i+1)
                {
                    minWin=j-i+1;
                    start=i;
                }
                mp[s[i]]++;
                if(mp[s[i]]>0)
                {
                    cnt++;
                }
                i++;
            }
            j++;
        }
        if(minWin==INT_MAX) return "";
        return s.substr(start,minWin);
    }
};
