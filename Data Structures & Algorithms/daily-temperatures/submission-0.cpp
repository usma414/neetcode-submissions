class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temp) {
        
        vector<int> result(temp.size());
        stack<int> s;

        for(int i = temp.size() - 1; i >= 0; i--){

            while(s.size() > 0 && temp[i] >= temp[s.top()]){
                s.pop();
            }

            if(s.empty()){
                result[i] = 0;
            } else {
                result[i] = s.top() - i;
            }

            s.push(i);
        }

        return result;
    }
};
