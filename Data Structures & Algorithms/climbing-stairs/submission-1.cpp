class Solution {
    unordered_map<int, int> cache;
public:
    int climbStairs(int n) {
        if(cache.contains(n)) return cache[n];
        if(n < 0) return 0;
        if(n == 0) return 1;
        cache[n] = climbStairs(n-1) + climbStairs(n-2);
        return cache[n];
    }
};
