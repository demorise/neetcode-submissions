class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 1;
        int r = *std::max_element(piles.begin(), piles.end());
        int k = r;

        while(l<=r){
            int k_test = l + ((r-l)/2);
            
            long long t = 0;
            for (int p:piles){
                // t = t + std::ceil((p*1.0)/k_test);
                // t = t + (p + k_test - 1) / k_test;
                t = t + (p/k_test) + (p%k_test!=0); 
            }
            if (t<=h){ 
                k = k_test;
                //since it passes, we can try a smaller eating rate
                r = k_test - 1;
            }
            else{
                //didn't pass, try a larger eating rate
                l = k_test + 1;
            }


        }


        return k;
    }
};
