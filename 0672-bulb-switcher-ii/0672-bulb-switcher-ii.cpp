class Solution {
public:
    int flipLights(int n, int p) {
        return min(1 << (n = min(3, n)), n * p + 1);
    }
};