class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s2.size()<s1.size())
            return false;

        int l = 0;
        sort(s1.begin(), s1.end());

        while(l<=(s2.size()-s1.size())){
            string s = s2.substr(l, s1.size());
            sort(s.begin(), s.end());
            if(s==s1){
                return true;
            }
            l++;

        }
        return false;
        
    }
};
