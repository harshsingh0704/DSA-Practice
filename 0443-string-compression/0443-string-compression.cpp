class Solution {
public:
    int compress(vector<char>& chars) {
        string ans = "";
        int j = 0;

        while(j < chars.size()) {
            char ch = chars[j];
            int cnt = 0;

            while(j < chars.size() && chars[j] == ch) {
                cnt++;
                j++;
            }

            ans += ch;

            if(cnt > 1) {
                ans += to_string(cnt);
            }
        }

        for(int i = 0; i < ans.size(); i++) {
            chars[i] = ans[i];
        }

        return ans.size();
    }
};