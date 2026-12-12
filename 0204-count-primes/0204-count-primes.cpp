class Solution {
public:
    int countPrimes(int n) {
        vector<bool>prime(n+1,true);
        prime[0]=prime[1]=false;
        for( int i =0 ; i*i<= n ;i++){
            if(prime[i]){
            for( int j =i*i;j<=n;j+=i){
                prime[j]=false;
            }
        }

    }
     int cnt=0;
     for( int k =2;k <n ;k++){
        if(prime[k]){
            cnt++;
        }
     }
     return cnt;
     }
};