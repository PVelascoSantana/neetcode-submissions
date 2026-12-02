class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> data(nums.begin(), nums.end());
        
        int longest_sequence = 0;

        for(int i = 0; i < nums.size(); ++i){
            if(!data.count(nums[i] - 1)){
                int sequence = 1;
                int siguiente = nums[i] + 1;
                while(data.count(siguiente)){
                    siguiente++; 
                    sequence++;
                }

                if(sequence > longest_sequence)
                    longest_sequence = sequence;
            }
        }

        return longest_sequence;
    }
};
