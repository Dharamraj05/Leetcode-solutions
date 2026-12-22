class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);

        for(char c : s) {
            freq[c - 'a']++;
        }

        sort(freq.begin(), freq.end());

        int distinct = 0;

        for(int x : freq) {
            if(x > 0) distinct++;
        }

        int ans = 0;

        for(int i = 0; i < 26 && distinct > k; i++) {
            if(freq[i] > 0) {
                ans += freq[i];
                distinct--;
            }
        }

        return ans;
    }
};