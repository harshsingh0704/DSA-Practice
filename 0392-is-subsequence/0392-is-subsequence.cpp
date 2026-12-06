class Solution {
public:
    bool isSubsequence(string s, string t) {
        int n=s.size();
         int m =t.size();
         if(n==0&&m==0) return true;
         if(n==0) return true;
         if(m==0) return false;
         if(m<n) return false;
         int i =0; int j =0 ; int cnt=0;
         while(i<n&&j<m){
            if(s[i]==t[j]){
                i++;
                cnt++;
                j++;
            }
            else{
                j++;
            }
         }
         if(cnt==n) {
            return true;
         }
         return false;
    }
};