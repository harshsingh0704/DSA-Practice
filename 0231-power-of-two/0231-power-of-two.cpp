class Solution {
public:
    bool isPowerOfTwo(int n) {
        if( n==1) return true;
        if(n==0) return false;
    long long i =1;
    while( i <=n ){
        if(i==n) return true;

        i=i*2;
    }
    return false;
    }
};