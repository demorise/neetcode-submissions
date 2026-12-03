class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s1.length() > s2.length()) {
            return false;
        }

        vector<int> s1Count(26, 0);
        vector<int> s2Count(26, 0);
        for (int i = 0; i < s1.length(); i++) {
            s1Count[s1[i] - 'a']++;
            s2Count[s2[i] - 'a']++;
        }

        int matches = 0;
        for (int i = 0; i < 26; i++) {
            if (s1Count[i] == s2Count[i]) {
                matches++;
            }
        }

        int l = 0;
        for (int r = s1.length(); r < s2.length(); r++) {
            if (matches == 26) {
                return true;
            }

            // --- Handle the incoming character (Right pointer) ---
            int rIndex = s2[r] - 'a';
            // If they matched before, adding 1 breaks the match
            if (s1Count[rIndex] == s2Count[rIndex]) {
                matches--;
            }
            s2Count[rIndex]++;
            // If they match now, increment matches
            if (s1Count[rIndex] == s2Count[rIndex]) {
                matches++;
            }

            // --- Handle the outgoing character (Left pointer) ---
            int lIndex = s2[l] - 'a';
            // If they matched before, subtracting 1 breaks the match
            if (s1Count[lIndex] == s2Count[lIndex]) {
                matches--;
            }
            s2Count[lIndex]--;
            // If they match now, increment matches
            if (s1Count[lIndex] == s2Count[lIndex]) {
                matches++;
            }
            
            l++;
        }
        
        return matches == 26;
    }
};