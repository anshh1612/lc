class Solution {
public:
    int maxArea(vector<int>& height) {
        int l = 0;
        int r = height.size() - 1;
        int chota, wide, area;
        int max = 0;

        while (l < r) {
            if (height[l] < height[r])
                chota = height[l];
            else
                chota = height[r];

            wide = r - l;
            area = chota * wide;

            if (area > max)
                max = area;

            if (height[l] < height[r])
                l++;
            else
                r--;
        }

        return max;
    }
};