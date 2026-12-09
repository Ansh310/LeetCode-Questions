class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = sub.size(), m = s.size(), k = mappings.size();

        unordered_map<char, unordered_set<char>> mp;
        for(int i = 0; i < k; i++) mp[mappings[i][0]].insert(mappings[i][1]);

        int st = 0, end = n - 1;

        while(end < m) {

            bool flag = true;
            
            for(int it = 0; it < n; it++) {
                
                char target = s[st + it];
                char original = sub[it];

                if(target == original) continue;

                if(mp.find(original) == mp.end() || mp[original].find(target) == mp[original].end()) {
                    flag = false;
                    break;
                }
            }

            if(flag) return true;

            st++;
            end++;
        }

        return false;
        
    }
};