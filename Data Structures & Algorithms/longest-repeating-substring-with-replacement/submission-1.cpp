class Solution {
public:
    int characterReplacement(string s, int k) {
        int freq[26]={0};
        int l=0;
        int bestLength=0;
        int n=s.size();

        for(int r=0; r<n; r++){
            freq[s[r]-'A']++;
            int maxFreq=*max_element(freq,freq+26);

            while(r-l+1 - maxFreq > k){
                freq[s[l]-'A']--;
                l++;
                maxFreq=*max_element(freq,freq+26);
            }
            bestLength=max(bestLength,r-l+1);

        }
        return bestLength;
    }
};
