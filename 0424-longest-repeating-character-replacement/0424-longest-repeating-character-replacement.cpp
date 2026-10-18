class Solution {
public:
    int characterReplacement(string s, int k) {
        int l =0 ; 
        int h = 0 ; 
        int n = s.length();
        vector <int> v(256,0);
        int res = INT_MIN;
        while(h<n){
            v[s[h]]++;
            int len = h-l+1;
            int maxd = *max_element(v.begin(),v.end());
            int diff = len - maxd;
            while(diff>k){
                v[s[l]]--;
                l++;
             len = h-l+1;
             maxd = *max_element(v.begin(),v.end());
             diff = len - maxd;
            }
           
            len = h-l+1;
            res = max(res,len);
            h++;
        } 
        if(res == INT_MIN ) return 0 ; 
        return res;
    }
};