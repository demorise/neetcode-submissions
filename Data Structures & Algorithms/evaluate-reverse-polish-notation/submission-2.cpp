class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        
        unordered_set<string> operators = {"+", "-", "*", "/"};
        stack<int> stk;
        int i = 0;
        int a = 0;
        int b = 0;
        stk.push(stoi(tokens[i]));
        ++i;

        // Continue
        while (i<tokens.size())
        {
            if(operators.count(tokens[i]))
            {
                a = stk.top();
                stk.pop();
                b = stk.top();
                stk.pop();
            }
            if(tokens[i]=="+")
            {
                stk.push(b+a);
            }
            else if(tokens[i]=="-")
            {
                stk.push(b-a);
            }
            else if(tokens[i]=="*")
            {
               stk.push(b*a);
            }
            else if(tokens[i]=="/")
            {
                stk.push(b/a);
            }
            else
            {
                stk.push(stoi(tokens[i]));
            }
            ++i;
        }
        return stk.top();  
    }
};
