class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n =nums.size();
        vector<int>ans;
        map<int,int>mp;
        int i=0;
        int j=k-1;
        for(int i=0;i<k;i++)
        {
            mp[nums[i]]++;
        }
        while(j<n)
        {
            ans.push_back(mp.rbegin()->first);
            mp[nums[i]]--;
            
            if(mp[nums[i]] == 0) mp.erase(nums[i]);

                i++;
                j++;
                if(j<n)
                {
                    mp[nums[j]]++;
                }
        }
        return ans;
    }
};
