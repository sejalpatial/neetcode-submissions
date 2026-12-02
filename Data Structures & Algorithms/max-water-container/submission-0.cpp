class Solution {
public:
    int maxArea(vector<int>& heights) {
        int j=heights.size()-1;
        int i=0;
        int area , max_area=INT_MIN;
        while(i<j)
        {
            int l=min(heights[i],heights[j]);
            int b=j-i;
            area=l*b;
            if(l==heights[i]) i++;
            else j--;
            max_area=max(area,max_area);
        }
        return max_area;
    }
};
