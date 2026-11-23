
int maxArea(int* height, int heightSize) {
    int l = 0;
    int r = heightSize - 1;
    int bada, wide, area;
    int max = 0;
    while (l < r) {
        if (height[l] < height[r])bada = height[l];
        else bada = height[r];

        wide = r - l;
        area = bada * wide;

        if (area > max)max = area;

        if (height[l] < height[r])l++;
        else r--;
    }
    return max;
}
