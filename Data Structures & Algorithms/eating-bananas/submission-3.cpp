class Solution {
public:
    long long speed(vector<int>&piles,int mid)
    {
        long long total_time=0;
        for(int i=0;i<piles.size();i++)
        {
            total_time += ceil((double)piles[i] / mid);
        }
        return total_time;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int n=piles.size();
        int low=1;
        int high=INT_MIN;;
        
         for(int i=0;i<n;i++)
        {
            high=max(piles[i],high);
        }
        int ans=high;
        int time;
        while(low<=high)
        {
            int mid=low+(high-low)/2;
            long long time=speed(piles,mid);
            if(time<=h)
            {   ans=mid;
                high=mid-1;
            }
            else 
            {
                low=mid+1;
            }
        }
        return ans;
    }
};
