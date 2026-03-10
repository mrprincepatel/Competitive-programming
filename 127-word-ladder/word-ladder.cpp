class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> st(wordList.begin(), wordList.end());
        if (!st.count(endWord)) return 0;
        queue<pair<string, int>> q; // {word, steps}
        q.push({beginWord, 1});
        st.erase(beginWord);

        while(!q.empty()){
            string word = q.front().first;
            int steps = q.front().second;
            q.pop();

            if(word == endWord) return steps;

            for(int i=0; i<word.size(); i++){
                // word[i] -> h, i, t
                char originalChar = word[i];
                // check a 2 z that the word exists in set
                for(char ch='a'; ch<='z'; ch++){
                    word[i] = ch;
                    if(st.find(word) != st.end()){
                        q.push({word, steps+1});
                        // erase from set, work as visited
                        // so that we can't retake the same word
                        st.erase(word);
                    }
                }
                word[i] = originalChar;
            }
        }
        return 0;
    }
};