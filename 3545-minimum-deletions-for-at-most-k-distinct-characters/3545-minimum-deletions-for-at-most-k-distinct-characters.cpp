class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);
        int unique = 0;

        for(int i = 0; i < s.size(); i++) {if(freq[s[i] - 'a'] == 0) unique++; freq[s[i] - 'a']++;}

        sort(freq.begin(),  freq.end());

        int ans = 0;
        int diff = unique - k;
        if(diff <= 0) return 0;
        
        int i = 0;

        while(freq[i] == 0) i++;

        while(diff--) {
            ans += freq[i];
            i++;
        }

        return ans;
        
    }
};