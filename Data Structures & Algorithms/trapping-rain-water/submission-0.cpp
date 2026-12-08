class Solution {
public:
    int trap(vector<int>& height) {
        if(height.empty()) return 0;

        int total_water = 0;
        vector<int> water(height.size(), 0);        
        vector<int> preffix(height.size(), 0);
        vector<int> suffix(height.size(), 0);

        int max_1 = 0;
        for(int i = 0; i < preffix.size(); ++i){
            max_1 = std::max(max_1, height[i]);
            preffix[i] = max_1;
        }

        int max_2 = 0;
        for(int i = suffix.size() - 1; i >= 0; --i){
            max_2 = std::max(max_2, height[i]);
            suffix[i] = max_2;
        }

        for(int i = 1; i < height.size() - 1; ++i){
            water[i] = std::min(preffix[i], suffix[i]) - height[i];
            total_water += water[i];
        }

        return total_water;
    }
};
