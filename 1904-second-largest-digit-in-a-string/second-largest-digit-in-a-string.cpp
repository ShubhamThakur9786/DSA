class Solution {
public:
    int secondHighest(string s) {
        int larg = -1;
        int sec_larg = -1;

        for(int i=0; i<s.size(); i++) {
            if(s[i] >= '0' && s[i] <= '9') {
                int val = s[i]-'0';
                if(val > larg) {
                    sec_larg = larg;
                    larg = val;
                }
                else if(val < larg && val > sec_larg) {
                    sec_larg = val;
                }
            }
        }
        return sec_larg;
    }
};