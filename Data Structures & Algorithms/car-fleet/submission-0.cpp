class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {

        vector<pair<int, int>> car;
        for (int i=0; i<position.size(); ++i){
            car.push_back({position[i], speed[i]});
        }
        sort(car.rbegin(), car.rend());

        stack<double> stk;

        for (auto c : car){
            //time to reach target = dist/speed
            double t = (double)(target - c.first)/c.second;
            if (!stk.empty() && t<=stk.top()){
                //do nothing
            }
            else{
                stk.push(t);
            }

        }
        
        return stk.size();
    }
};
