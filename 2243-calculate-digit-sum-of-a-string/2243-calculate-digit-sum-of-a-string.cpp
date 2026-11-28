class Solution {
public:
    string digitSum(string s, int k) {

        while(s.size() > k) {

            string ans = "";
            int sum = 0;
            int cnt = 0;

            for(int i = 0; i < s.size(); i++) {

                sum += s[i] - '0';
                cnt++;

                if(cnt == k || i == s.size() - 1) {
                    ans += to_string(sum);
                    cnt = 0;
                    sum = 0;
                }
            }

            s = ans;
        }

        return s;
    }
};