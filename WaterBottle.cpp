class Solution {
public:
    int numWaterBottles(int numBottles, int numExchange) {
        int a = numExchange, b = numBottles;
        int cnt = b;
        int left = 0, e = 0;
        while (b >= a){
            left = b % a;
            e = b / a;
            cnt += e;
            b = left + e;
        }
        return cnt;
    }
};
