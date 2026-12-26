class Solution {
public:
    // need functtion to check is valid chain
    bool isValidPair(string word1, string word2) {
        // cout<<word1<<" "<<word2<<endl;
        if (word2.size() != word1.size() + 1)
            return false;
        bool flag = false;
        int i = 0;
        int j = 0;
        while (i < word1.size() && j < word2.size()) {
            if (word1[i] == word2[j]) {
                i++;
                j++;
            } else {
                if (flag)
                    return false;
                j++;
                flag = true;
            }
        }
        return true;
    }
    int longestStrChain(vector<string>& words) {

        sort(words.begin(), words.end(),
             [](string a, string b) { return a.length() < b.length(); });

        vector<int> dp(words.size(),1);
        int ans = 1;
        for(int i =1;i<words.size();i++){
            for(int j=0;j<i;j++){
                if(isValidPair(words[j], words[i])){
                    // cout<<"is pair valid"<<words[i]<<" "<<words[i]<<endl;
                    dp[i]= max(dp[j]+1, dp[i]);
                    ans = max(dp[i],ans);
                }
            }
        }
        return ans;
    }
};