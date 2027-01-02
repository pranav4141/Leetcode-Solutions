class Solution {
public:
    int secondHighest(string s) {
        int largest=INT_MIN;
        int second=INT_MIN;
        vector<int> ans;
      for(int i=0;i<s.length();i++){
        if(isdigit(s[i])){
            ans.push_back(s[i] - '0');
        }
      }  
      for(int i=0;i<ans.size();i++){
        if(ans[i]>largest){
            second=largest;
           largest=ans[i];
        }
        else if(ans[i]<largest && ans[i]>second){
            second=ans[i];
        }
       }
      if(second==INT_MIN) return -1;
   return second; 
    }
};