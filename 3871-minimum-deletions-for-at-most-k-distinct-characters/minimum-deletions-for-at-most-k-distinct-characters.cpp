class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[26] = {0};
        for (char c : s) {
            freq[c - 'a']++;
        }
        sort(freq, freq + 26);
        int del = 0;
        for(int i =0;i<26-k;i++){
            del += freq[i];
        }
        return del;
    }
};