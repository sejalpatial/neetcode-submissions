class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        
        vector<vector<int>>ans;
        set<vector<int>>st;
        for(int i=0;i<nums.size()-2;i++)
        {   map<int,int>mp;
        
            for(int j=i+1;j<nums.size();j++)
            {   vector<int>v;
                if(mp.find(-(nums[i]+nums[j]))!=mp.end())
                {
                    v.push_back(nums[i]);
                    v.push_back(nums[j]);
                    v.push_back(-(nums[i]+nums[j]));
                    sort(v.begin(),v.end());
                    st.insert(v);
                    
                   
                }
                mp[nums[j]]=j;
            }
        }
        for(auto it:st)
        {
            ans.push_back(it);
        }
        return ans;
    }
};
