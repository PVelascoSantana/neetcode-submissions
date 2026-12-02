class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> data(nums.begin(), nums.end());
        
        int longest_sequence = 0;

        for(int num : data){
            if(!data.count(num - 1)){
                int sequence = 1;
                int siguiente = num + 1;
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
