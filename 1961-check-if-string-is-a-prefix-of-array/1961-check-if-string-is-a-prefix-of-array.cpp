class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {

        int i = 0;
        int n = s.size();
        for(auto word : words) {
            for(auto ch : word){
                if(ch == s[i]) i++;
                else return false;
            }
            if(i == n) return true;
        }

        return false;
        
    }
};