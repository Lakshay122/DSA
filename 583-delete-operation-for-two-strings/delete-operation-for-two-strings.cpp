class Solution {

    int call(string word1, string word2, int word1_index, int word2_index,
             vector<vector<int>>& vis) {

        // cout << word1_index << " " << word2_index << endl;
        if (word1_index >= word1.size() || word2_index >= word2.size())
            return 0;
        if (vis[word1_index][word2_index] != -1)
            return vis[word1_index][word2_index];
        // we take the max from 2 condition
        // are we consider that or not

        bool isElementPresent = 0;
        int matchedIndex = 0;
        for (int i = word2_index; i < word2.size(); i++) {
            if (word1[word1_index] == word2[i]) {
                isElementPresent = 1;
                matchedIndex = i;
                break;
            }
        }

        // cout<<"is element present"<< isElementPresent<<"
        // "<<matchedIndex<<endl;

        if (isElementPresent) {
            return vis[word1_index][word2_index] =
                       max(1 + call(word1, word2, word1_index + 1,
                                    matchedIndex + 1, vis),
                           call(word1, word2, word1_index + 1, word2_index, vis));
        }
        return vis[word1_index][word2_index] =
                   call(word1, word2, word1_index + 1, word2_index, vis);
    }

public:
    int minDistance(string word1, string word2) {
        // we need to find the subseq.
        // common sub seq. for common measns for fetch all sub se. we have 2
        // option always do we consider current char or not but for this common
        // we only consider if we that char is present in str2
        vector<vector<int>> vis(word1.size(), vector<int>(word2.size(), -1));
        int lcs = call(word1, word2, 0, 0, vis);
        return word1.size() - lcs + word2.size() - lcs;
    }
};