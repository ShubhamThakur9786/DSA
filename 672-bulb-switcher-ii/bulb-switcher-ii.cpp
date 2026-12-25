
class Solution {
public:
    int flipLights(int n, int presses) {
        n = min(n, 6);

        unordered_set<int> states;

        // Initial state: all bulbs ON
        int initial = (1 << n) - 1;

        for (int mask = 0; mask < 16; mask++) {
            int cnt = __builtin_popcount(mask);

            // Total number of presses must be <= presses
            // and have the same parity.
            if (cnt > presses || (presses - cnt) % 2 != 0)
                continue;

            int state = initial;

            for (int i = 0; i < n; i++) {
                int bulb = i + 1;

                // Button 1: Flip all bulbs
                if (mask & 1)
                    state ^= (1 << i);

                // Button 2: Flip even bulbs
                if ((mask & 2) && bulb % 2 == 0)
                    state ^= (1 << i);

                // Button 3: Flip odd bulbs
                if ((mask & 4) && bulb % 2 == 1)
                    state ^= (1 << i);

                // Button 4: Flip bulbs at positions 1, 4, 7...
                if ((mask & 8) && (bulb - 1) % 3 == 0)
                    state ^= (1 << i);
            }

            states.insert(state);
        }

        return states.size();
    }
};
