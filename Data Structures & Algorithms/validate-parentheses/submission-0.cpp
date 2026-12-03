class Solution {
public:
    bool isValid(string s) {
        unordered_map<char,char> close;
        close['('] = ')';
        close['{'] = '}';
        close['['] = ']';

        stack<char> k;
        for (char c: s){
            if (c=='(' || c=='{' || c=='['){
                k.push(c);
            }
            else{
                if (k.empty() || c!=close[k.top()]){
                    return false;
                }
                k.pop();
            }

        }

        return k.empty();
    }
};
