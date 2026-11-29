class Solution {
public:
    int maxArea(vector<int>& heights) {
        if(heights.empty()) return 0;
        
        int * left = heights.data();
        int * right = &heights[heights.size() - 1];
        int max_area = 0;

        while(left < right){
            int c_range = right - left;

            if(min(*left, *right)*c_range > max_area) 
                max_area = min(*left, *right)*c_range;

            if (*left < *right)
                left++;
            else
                right--;
        }

        return max_area;
    }
};
