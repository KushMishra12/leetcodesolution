
class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);
        vector<int> v;

        for(int i = 0; i < s.length(); i++) {
            freq[s[i] - 'a']++;
        }

        for(int i = 0; i < 26; i++) {
            if(freq[i] > 0) {
                v.push_back(freq[i]);
            }
        }

        if(v.size() <= k) {
            return 0;
        }

        sort(v.begin(), v.end());

        int ans = 0;

        for(int i = 0; i < (int)v.size() - k; i++) {
            ans += v[i];
        }

        return ans;
    }
};
