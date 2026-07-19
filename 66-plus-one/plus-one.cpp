class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int sz = digits.size();
        int carry = 0;
        for(int i=sz-1; i>=0; i--){
            int currno = digits[i] + 1;
            digits[i] = (currno)%10;
            carry = currno/10;
            if(!carry) break;
        }

        if(carry){
            digits.emplace(digits.begin(), carry);
        }

        return digits;
    }
};