class Solution {
public:
    int maxArea(vector<int>& height) {
        int maxi=0;
        int left=0;
        int right=height.size()-1;
        while(left<right){
            int width=right-left;
            int h=min(height[left],height[right]);
            int area=width*h;
            maxi=max(area,maxi);
            if(height[left]<height[right]){
                left++;
            }
            else{
                right--;
            }
        }
  return maxi;  }
};