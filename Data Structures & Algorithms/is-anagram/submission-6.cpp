class Solution {
public:
    bool isAnagram(string s, string t) {
        int s_size = s.size();
        int t_size = t.size();
        if (s_size != t_size) return false;

        std::vector<int> s_ (26);
        std::vector<int> t_ (26);
        
        for (int i = 0; i < t_size; i ++) {
            s_[s[i] - 'a'] ++;
            t_[t[i] - 'a'] ++;
        }

        return s_ == t_;
    }
};
