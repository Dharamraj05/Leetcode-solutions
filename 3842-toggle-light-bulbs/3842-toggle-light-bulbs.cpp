class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> st(101, 0);
        vector<int> ans;

        for(int i : bulbs) {
            st[i] = 1 - st[i];
        }

        for(int i = 1; i <= 100; i++) {
            if(st[i] == 1) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};