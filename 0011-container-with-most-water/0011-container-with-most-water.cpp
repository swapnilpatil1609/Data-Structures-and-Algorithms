class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int left = 0;
        int right = n-1;
        int water = 0;
        while(left<right){
            int a = min(height[left],height[right]) * (right-left);
            water = max(water,a);
            if(height[left]<height[right]) left++;
            else right--;
        }
        return water;
    }
};