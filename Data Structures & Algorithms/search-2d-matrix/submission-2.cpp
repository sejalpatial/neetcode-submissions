class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m=matrix.size();
        int n=matrix[0].size();
        int row=-1;
        for(int i=0;i<matrix.size();i++)
        {
            if(matrix[i][0]<=target && matrix[i][n-1]>=target){
                row=i;
            }
        }
    if(row==-1) return false;
    int low=0;
    int high=n-1;
    while(low<=high)
    {
        int mid=low+(high-low)/2;
        if(matrix[row][mid]==target)
        {
            return true;
        }
        else if(matrix[row][mid]<target)
        {
            low=mid+1;
        }
        else
        {
            high=mid-1;
        }
    }
    return false;
    }
};
