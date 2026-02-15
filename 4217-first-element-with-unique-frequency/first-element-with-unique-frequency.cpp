class Solution {
public:
    int firstUniqueFreq(vector<int>& nums) {
        unordered_map<int, int> freq;
        
        for(auto& it : nums){
            freq[it] +=1; 
        }

        unordered_map<int, int> countFreq;
        countFreq.reserve(freq.size());

        // if element appears twice or more than twice, remove it
        for(auto& it : freq){
            countFreq[it.second] = 2;
        }

        for(auto& it : freq){
            countFreq[it.second]--;
        }

        for(auto& it : nums){
            if(countFreq[freq[it]] == 1) return it;
        }
        
        return -1;
    }
};