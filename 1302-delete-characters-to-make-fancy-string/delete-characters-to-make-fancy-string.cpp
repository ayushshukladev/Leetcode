class Solution {
public:
    string makeFancyString(string s) {

        string ans = "";

        for(int i = 0; i < s.length(); i++) {

            int n = ans.length();

            if(n >= 2 && ans[n-1] == s[i] && ans[n-2] == s[i]) {
                continue;
            }

            ans.push_back(s[i]);
        }

        return ans;
    }
};