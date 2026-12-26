class Solution {
public:
    int findUnsortedSubarray(vector<int>& nums) {
        int start=-1, end=-1;
        int maxi=INT_MIN, mini=INT_MAX;
        for(int i=0;i<nums.size();i++){
            if(nums[i]<maxi){
               end=i;
            }
            else{
                 maxi=nums[i];
            }
        }
        for(int i=nums.size()-1;i>=0;i--){
            if(nums[i]>mini){
                start=i;
            }
            else{
                mini=nums[i];
            }
        }
        if(start==-1) return 0;
         return end-start+1;}
};