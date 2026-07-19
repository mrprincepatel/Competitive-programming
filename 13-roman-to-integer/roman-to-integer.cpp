class Solution {
public:
    int romanToInt(string s) {
        unordered_map<char, int> roman = {
            {'I', 1},
            {'V', 5},
            {'X', 10},
            {'L', 50},
            {'C', 100},
            {'D', 500},
            {'M', 1000}
        };

        int val = 0;
        int len = s.length();
        for(int i=0; i<len; i++){
            if(i < len-1 && roman[s[i]] < roman[s[i+1]]){
                val+=roman[s[i+1]] - roman[s[i]];
                i+=1;
                continue;
            }
            val+=roman[s[i]];
        }

        return val;
    }
};