class Solution {
public:
    vector<int> rotateElements(vector<int>& nums, int k) {
        vector<int> pos;

        for(auto& it : nums){
            if(it >= 0) pos.push_back(it);
        }

        int n = pos.size();
        if(n == 0) return nums;
        k = k%n;

        // reverse last k elements
        reverse(pos.begin(), pos.begin()+k);
        // reverse first n - k elements
        reverse(pos.begin()+k, pos.end());
        // reverse the entire array
        reverse(pos.begin(), pos.end());

        int j=0;
        for(int i=0; i<nums.size(); i++){
            if(nums[i] >= 0){
                nums[i] =  pos[j];
                j++;
            }
        }

        return nums;
    }
};