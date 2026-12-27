class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int lvl = x;

        if (x >= 70) {
            lvl += t / slowRate;
            return min(lvl, 100);
        }
        
        int d = 70 - x, can = t / fastRate;

        if (d >= can) {
            return x + can;
        }

        lvl = 70;
        lvl += (t - d * fastRate) / slowRate;
        

        return min(lvl, 100);
    }
};