class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        int satisfied = 0;
        sort(g.begin(), g.end());
        sort(s.begin(), s.end());
        int j=0;
        int i=0;
        while(j<g.size() && i<s.size()){
            if(s[i] >= g[j]){
                satisfied++;
                j++;
            }
            i++;
        }
        return satisfied;
    }
};