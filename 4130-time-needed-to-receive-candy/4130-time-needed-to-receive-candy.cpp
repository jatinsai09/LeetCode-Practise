class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int aq = numAdults, cq = numChildren + 1, t = 0;

        while (1) {
            int ag = 4, cg = 8;

            if (aq < ag) {
                int ex = ag - aq;
                cg += ex;
                ag -= ex;
            }

            if (cg >= cq) {
                break;
            }

            aq -= ag;
            cq -= cg;

            t++;
        }
        return t * 5;
    }
};