class Solution {
public:
    bool reachingPoints(int sx, int sy, int tx, int ty) {
        if (sx == tx && sy == ty)
            return true;
        if (sx > tx || sy > ty)
            return false;
        int k = 1;
        if (tx == ty) {
            return false;

        } else if (tx > ty) {
            int k = 1;
            k = max(k, (tx - sx) / ty);
            return reachingPoints(sx, sy, tx - k * ty, ty);

        } else {
            int k = 1;
            k = max(k, (ty - sy) / tx);
            return reachingPoints(sx, sy, tx, ty - k * tx);
        }
    }
};
