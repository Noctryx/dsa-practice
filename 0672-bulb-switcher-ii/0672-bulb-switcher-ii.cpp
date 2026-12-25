class Solution {
public:
    int flipLights(int n, int presses) {
        n = min(n, 3);

        if (presses == 0) return 1;           // nothing changes
        if (n == 1) return 2;                 // on or off
        if (n == 2) return presses == 1 ? 3 : 4;

        // n == 3
        if (presses == 1) return 4;
        if (presses == 2) return 7;
        return 8;                             // all 2^3 states reachable
    }
};