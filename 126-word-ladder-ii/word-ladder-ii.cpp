class Solution {
private:
    unordered_map<string, int> mpp;
    vector<vector<string>> res;
    int ln;

    void findPath(string beginWord, string endWord, vector<string>& words){
        if(beginWord == endWord){
            reverse(words.begin(), words.end());
            res.push_back(words);
            reverse(words.begin(), words.end());
            return;
        }

        string word = endWord;
        int step = mpp[endWord];

        for(int i=0; i<ln; i++){
            char originalChar = word[i];
            for(char ch='a'; ch<='z'; ch++){
                word[i] = ch;
                if(mpp.contains(word) && mpp[word]+1 == step){
                    // cout<<word<<":"<<mpp[word]<<'\n';
                    words.push_back(word);
                    findPath(beginWord, word, words);
                    words.pop_back();
                }
            }
            word[i] = originalChar;
        }

        return;
    }
public:
    vector<vector<string>> findLadders(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> s(wordList.begin(), wordList.end());
        queue<string> q; // <word, step>
       
        // step 1 to solve problem
        q.push(beginWord);
        mpp[beginWord] = 1;
        s.erase(beginWord);
        ln = beginWord.length();

        while(!q.empty()){
            string word = q.front();
            int step = mpp[word];
            q.pop();

            if(word == endWord) break;
            for(int i=0; i<ln; i++){
                char originalChar = word[i];
                for(char ch='a'; ch<='z'; ch++){
                    word[i] = ch;
                    if(s.count(word)){
                        s.erase(word);
                        mpp[word] = step+1;
                        q.push(word);
                    }
                }
                word[i] = originalChar;
            }
        }

        // step 2 to solve problem
        // for(auto& [key,  val] : mpp){
        //     cout<<key<<":"<<val<<'\n';
        // }
        if(mpp.contains(endWord)){
            vector<string> words;
            words.push_back(endWord);
            findPath(beginWord, endWord, words);
        } 

        return res;
    }
};