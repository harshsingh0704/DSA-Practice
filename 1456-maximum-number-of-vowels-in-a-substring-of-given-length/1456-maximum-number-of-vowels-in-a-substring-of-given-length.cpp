class Solution {
public:
    int maxVowels(string s, int k) {
        int n =s.size();
        int left=0;
        int maxi=0;
        int cnt=0;
        int cnt1=0;
        for( int i =0 ; i< n ;i++){
              cnt1++;
            if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u'){
              cnt++;
            }
            if(cnt1==k){
            maxi=max(maxi,cnt);
         
             if(s[left]=='a'||s[left]=='e'||s[left]=='i'||s[left]=='o'||s[left]=='u'){
              cnt--;
             } 
              left++;
                 cnt1--; 
            }
             
        }
        return maxi;
    }
};