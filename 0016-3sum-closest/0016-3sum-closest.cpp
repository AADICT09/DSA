class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int n = nums.size();
        int ans; 
        sort(nums.begin(),nums.end());
         int D = INT_MAX;
        if(n <=3 ){
            int sum=0;
            for(int i :nums){
                sum = sum+i;
            }
            return sum;
        };
        for(int i =0 ; i < n-2;i++){
            int j = i+1;
            int k = n-1;
            int sum = 0 ;
           
            while(j<k){
                int t = nums[i]+nums[j]+nums[k];
                int d = INT_MAX;    
                if(target-t>0){
                    d = target-t;
                }
                else{
                  d =  t-target;
                }
                if(d<D){
                    ans = nums[i]+nums[j]+nums[k];
                    D=d;
                }


                if(t<target){
                    
                    j++;
                }
                else if(t>target){
                    k--;
                }
                else{
                    return  nums[i]+nums[j]+nums[k];

                }

            }
        }
        return ans;
        

        
    }
};