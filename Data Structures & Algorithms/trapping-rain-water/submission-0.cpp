class Solution {
public:
    vector<int> pge;
    vector<int> nge;

    void prevGreater(vector<int>& height) {
        int n = height.size();
        pge.resize(n);

        pge[0] = height[0];

        for (int i = 1; i < n; i++) {
            pge[i] = max(pge[i-1], height[i]);
        }
    }

    void nextGreater(vector<int>& height) {
        int n = height.size();
        nge.resize(n);

        nge[n-1] = height[n-1];

        for (int i = n-2; i >= 0; i--) {
            nge[i] = max(nge[i+1], height[i]);
        }
    }

    int trap(vector<int>& height) {
        int n = height.size();

        if (n == 0) return 0;

        int ans = 0;

        prevGreater(height);
        nextGreater(height);

        for (int i = 0; i < n; i++) {
            ans += min(pge[i], nge[i]) - height[i];
        }

        return ans;
    }
};