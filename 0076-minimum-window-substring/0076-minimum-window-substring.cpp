class Solution {
public:
    bool check(int a[], int b[]){
        for(int i =0  ; i <256;i++){
            if(b[i]>a[i]) return false;
        }
        return true;
        
    }
    string minWindow(string s, string t) {
        int n = t.length();
         int m = s.length();
         if(n>m) return "";
         int h =0 ;
         int l =0 ; 
        string res = "";
        int anal =INT_MAX;
        int a[256]= {0};
        int b[256]= {0};
        int start =-1;
        for(int i =0 ; i < n;i++){
            b[t[i]]++;
        }
        while(h<m){
            a[s[h]]++;
            while(check(a,b)== true){
                int len = h-l+1;
                if(anal>len){
                    anal = len;
                    start = l;

                }
                a[s[l]]--;
                l++;
                
            }
            h++;
            
        }
        if (anal == INT_MAX) return "";
        return s.substr(start,anal);

    
    }
};
