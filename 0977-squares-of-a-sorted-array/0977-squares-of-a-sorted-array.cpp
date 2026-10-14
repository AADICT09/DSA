class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int> a;
        vector<int> b;
        for(int i =0 ; i < nums.size();i++){
            if(nums[i]<0){
                a.push_back(nums[i]);
            }
            else{
                b.push_back(nums[i]);
            }

        }
        if(b.size()==0){
            // arr is negative
            for(int i =0 ; i < nums.size();i++){
                int t = nums[i];
                nums[i]= t*t;
            }
            reverse(nums.begin(),nums.end());
            return nums;
        }
        else if(a.size()==0){
            // arr is positve 
             for(int i =0 ; i < nums.size();i++){
                int t = nums[i];
                nums[i]= t*t;
            }
            return nums;           
        }
        else{
            for(int i =0 ; i < a.size();i++){
                int t = a[i];
                a[i]= t*t;
            }
            reverse(a.begin(),a.end());
            for(int i =0 ; i < b.size();i++){
                int t = b[i];
                b[i]= t*t;
            }
            int n = a.size();
            int m = b.size();
            int i =0 ; 
            int j =0 ;
            int q =0;
            while(j<m&&i<n){
                if(a[i]<b[j]){
                    nums[q] = a[i];
                    i++;
                    q++;
                }
                else{
                    nums[q] = b[j];
                    j++;
                    q++;
                }

            }
            while(j<m){
                nums[q] = b[j];
                j++;
                q++;
            }
             while(i<n){
                nums[q] = a[i];
                i++;
                q++;
            }
            return nums;

        }
        
    }
};