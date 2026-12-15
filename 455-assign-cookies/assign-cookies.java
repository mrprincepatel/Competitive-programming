class Solution {
    public int findContentChildren(int[] g, int[] s) {
        int satisfied = 0;
        Arrays.sort(g);
        Arrays.sort(s);
        int j=0;
        for(int i=0; j<g.length && i<s.length; i++){
            if(s[i] >= g[j]){
                satisfied++;
                j++;
            }
        }
        return satisfied;
    }
}