class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> result(temperatures.size(), 0);
        stack<int> pending;

        for(int i = 0; i < temperatures.size(); ++i){
            while(!pending.empty() && temperatures[pending.top()] < temperatures[i]){
                result[pending.top()] = i - pending.top();
                pending.pop();
            }

            pending.push(i);
        }

        return result;
    }
};
