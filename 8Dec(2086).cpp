class Solution {
public:
    int minimumBuckets(string hamsters) {
        int cntF = 0, i = 0;

        while (i < hamsters.length()) {
            if (hamsters[i] == 'H') {
                if ((i+1 < hamsters.length()) && (hamsters[i+1] == '.')) {
                    cntF++;
                    i += 3;
                }
                else if (i > 0 && (hamsters[i-1] == '.')) {
                    cntF++;
                    i++;
                }
                else {
                    return -1;
                }
            }
            else {
                i++;
            }
        }
        return cntF;
    }
};
