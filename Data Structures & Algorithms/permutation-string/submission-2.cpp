class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.length()>s2.length()) return false;
        map<char,int>mp;
       
        for(int i=0;i<s1.length();i++)
        {
            mp[s1[i]]++;
        }
        int st,end;
        for(int i=0;i<=s2.length()-s1.length();i++)
        {
            st=i;
            end=s1.length()+i-1;
             map<char,int>mp1;
            while(st<=end)
            {
                mp1[s2[st]]++;
                st++;
            }
            if(mp==mp1) return true;

            

        }
        return false;

    }
};
