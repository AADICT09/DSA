class Solution {
public:
    bool check(vector<int>& nums) {
        int b = 0, brb = 0 ;
        for(int i =0 ; i < nums.size()-1;i++){
            if(nums[i]>nums[i+1]){
                b = i ; 
                brb++;
                break;
            }
        } 
        if(brb ==00 )return true;
        vector<int> v;
        for(int i = b+1; i < nums.size();i++ ){
            v.push_back(nums[i]);
        }
         for(int i = 0; i <=b;i++ ){
            v.push_back(nums[i]);
        }
        for(int i = 0; i < nums.size()-1;i++ ){
            if(v[i]>v[i+1]) return false;
        }
        return true;
        
        
        
    }
};