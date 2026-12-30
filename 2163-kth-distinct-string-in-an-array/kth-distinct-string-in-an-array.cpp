class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        string ans = "";
        unordered_map<string, int> mp;
        vector<string> res;
        for(int i=0; i<arr.size(); i++) {
            mp[arr[i]]++;
        }

        for(int i=0; i<arr.size(); i++) {
            if(mp[arr[i]] == 1) {
                res.push_back(arr[i]);
            }
        }
        if(res.size() < k) {
            return "";
        }

        return res[k - 1];
    }
};