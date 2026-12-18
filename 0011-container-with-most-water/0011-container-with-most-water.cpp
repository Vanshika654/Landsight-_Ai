class Solution {
public:
    int maxArea(vector<int>& height) {
        int n=height.size();
        int maxWater=0;
        int i=0,j=n-1;
        while(i<j){
            int w=j-i;
            int h=min(height[j],height[i]);
            int currWater=w*h;
            maxWater=max(maxWater,currWater);
            height[i]<height[j]?i++:j--;
        }
        return maxWater;
    }
    
};