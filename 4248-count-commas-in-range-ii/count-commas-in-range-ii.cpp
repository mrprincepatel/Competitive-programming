class Solution {
public:
    long long countCommas(long long n) {
        long long num = n; 
        
        long long ans = 0;
        long long start = 1000;
        int commas = 1;

        while(start <= num) {
            
            long long end = start * 1000 - 1;
            long long upper = min(num, end);

            ans += (upper - start + 1) * commas;

            start *= 1000;
            commas++;
        }

        return ans;
    }
};