class Solution {
public:
    bool checkOverlap(int radius, int xCenter, int yCenter, int x1, int y1,
                      int x2, int y2) {
        x1 -= xCenter;
        x2 -= xCenter;
        y2 -= yCenter;
        y1 -= yCenter;
        xCenter = 0;
        yCenter = 0;
        int npx, npy;
        if (x1 > 0 && x2 > 0) {
            npx = min(x1, x2);
        } else if (x2 < 0 && x1 < 0) {
            npx = max(x1, x2);
        } else {
            npx = 0;
        }
        if (y1 > 0 && y2 > 0) {
            npy = min(y1, y2);
        } else if (y2 < 0 && y1 < 0) {
            npy = max(y1, y2);
        } else {
            npy = 0;
        }
        long long dist=npx*npx+npy*npy;
        long long r=radius*radius;
        if(dist<=r)return true;
        else return false;
    }
};
// -1,1    1,1
// -1,-1   1,-1