class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        // Mark positions illuminated by existing bulbs.
        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        vector<int> invisible;
        int cur = 0;

        for (int i = 0; i < n; i++) {
            cur += diff[i];
            if (cur == 0) {
                invisible.push_back(i);
            }
        }

        // Greedily cover invisible positions.
        int ans = 0;
        int i = 0;

        while (i < (int)invisible.size()) {
            int leftmost = invisible[i];

            // Place bulb at leftmost + 1 (or as far right as possible).
            int coveredUntil = min(n - 1, leftmost + 2);

            ans++;

            while (i < (int)invisible.size() &&
                   invisible[i] <= coveredUntil) {
                i++;
            }
        }

        return ans;
    }
};