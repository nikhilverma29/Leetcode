class Solution {
public:
    int maxArea(vector<int>& height) {
        int n=height.size();
        int left = 0;
        int right = n-1;
    
        int maxcapacity = 0;
        
        while(left<right){
            int width = right-left;
            int minheight = min(height[left], height[right]);
            int area = width*minheight;
            maxcapacity = max(area,maxcapacity);
            if(height[left]>height[right]){
                right--;
            }
            else{
                left++;
            }
        }
        return maxcapacity;
    }
};