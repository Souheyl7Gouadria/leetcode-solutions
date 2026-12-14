class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int> freq(26);

        int left =0, maxFreq =0, maxLength =0;

        for(int right=0;right<s.size();right++){
            int index = s[right]-'A';
            freq[index]++;
            maxFreq = max(maxFreq,freq[index]);

            // should be 'window size - maxFreq <= k'
            while((right-left+1) - maxFreq > k)
            {
                freq[s[left]-'A']--;
                left++;
            }
            maxLength = max(maxLength, right-left+1);
        }
        return maxLength;
    }
};