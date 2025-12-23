class Solution {
public:
    long long lastInteger(long long n) {
        long long head = 1;
        long long step = 1;
        long long remaining = n;
        bool leftToRight = true;
    
        while (remaining > 1) {
            if (!leftToRight) {
                if (remaining % 2 == 0) {
                    head += step;
                }
            }
            remaining = remaining - (remaining / 2);
            step *= 2;
            leftToRight = !leftToRight;
        }

        return head;
    }
};