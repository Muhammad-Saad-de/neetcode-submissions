class Solution {
public:
    int hammingWeight(uint32_t n) {
        int count = 0;
        int i = 0;
        while(i<32){
            if((n>>i) & (uint32_t)1){
                count++;
            }
            i++;
        }
        return count;
    }
};
