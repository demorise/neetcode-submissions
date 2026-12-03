class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> result (temperatures.size(), 0);
        stack<pair<int, int>> stk; // pair: {temp, index}

        for (int i=0; i<temperatures.size(); ++i){
            while(!stk.empty() && (temperatures[i]>stk.top().first)){
                result[stk.top().second]= i - stk.top().second;
                stk.pop();
            }
            stk.push(pair{temperatures[i], i});
        }
        return result;   
    }
};
