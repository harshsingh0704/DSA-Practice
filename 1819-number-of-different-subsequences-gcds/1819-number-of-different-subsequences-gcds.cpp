class Solution {
public:
    int countDifferentSubsequenceGCDs(vector<int>& nums) {
        int maxi = *max_element(nums.begin(), nums.end());

        vector<bool> present(maxi + 1, false);

        for(int num : nums) {
            present[num] = true;
        }

        int cnt = 0;

        for(int i = 1; i <= maxi; i++) {
            int g = 0;

            for(int j = i; j <= maxi; j += i) {
                if(present[j]) {
                    g = __gcd(g, j);
                }

                if(g == i) {
                    cnt++;
                    break;
                }
            }
        }

        return cnt;
    }
};