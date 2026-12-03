class Solution {
public:
    bool isValid(string s) {
        unordered_map<char,char> open;
        open[')'] = '(';
        open[']'] = '[';
        open['}'] = '{';

        stack<char> k;
        for (char c: s){
            // if it's a closing bracket, stack shouldn't be empty
            // and should mactch opening bracket at top of stack
            if (c==')' || c=='}' || c==']'){
                if (k.empty() || k.top()!= open[c]){
                    return false;
                }
                k.pop();
            }
            else{
                k.push(c);
            }
        }

        return k.empty();
    }
};
