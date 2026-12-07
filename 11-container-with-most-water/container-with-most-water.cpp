class Solution {
public:
    int maxArea(vector<int>& height) {
        int maxArea = 0, i = 0, j = height.size()-1;
        while(i < j){
            int wd = j-i, ht = min(height[i], height[j]);
            int area = wd * ht;
            maxArea = max(maxArea, area);
            if(height[i] < height[j]) i++;
            else j--;
        }
        return maxArea;
    }
};