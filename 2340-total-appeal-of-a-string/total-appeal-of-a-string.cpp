class Solution {
public:
    long long appealSum(string s) {
        const int n = s.length();
        vector<int> last(26 , -1);
        long long res = 0;
        for (int i = 0; i < n; ++i) {
            res += 1LL * (n - i) * (i - last[s[i] - 'a']);
            last[s[i] - 'a'] = i;
        }
        return res;
    }
};