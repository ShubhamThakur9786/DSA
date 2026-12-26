class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> freq(101, false);
        for(int i=0; i<bulbs.size(); i++) {
            int val = bulbs[i];
            freq[val] = !freq[val];
        }

        vector<int> ans;
        for(int i=0; i<freq.size(); i++) {
            if(freq[i]) {
                ans.push_back(i);
            }
        }
        return ans;
    }
};