class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        
        int st = 1;
        int end = *max_element(piles.begin(), piles.end());

        while(st <= end){

            int k = st + (end - st) / 2;
            long long totalHours = 0;

            for(int i = 0; i < piles.size(); i++){

                int hr = (piles[i] + k -1) / k;
                totalHours += hr;

            }

            if(totalHours <= h){
                end = k - 1;
            } else {
                st = k + 1;
            }
        }
        return st;
    }
};
