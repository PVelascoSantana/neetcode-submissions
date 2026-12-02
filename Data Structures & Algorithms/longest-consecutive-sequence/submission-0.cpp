class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        if(nums.empty()) return 0;

        unordered_map<int, int> freqs;
        unordered_set<int> data;

        for(int i = 0; i < nums.size(); ++i)
            data.insert(nums[i]);
        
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
        
        /*sort(data.begin(), data.end());

        for(int i = 0; i < data.size(); ++i){
            int actual = nums[i];
            int aux = i;

            while(aux + 1 < nums.size() && nums[aux + 1] == actual + 1){
                freqs[i]++;
                actual = nums[aux + 1];
                aux++;
            }
        }

        int longest_consecutive = 0;

        for(auto i : freqs){
            if(i.second > longest_consecutive)
                longest_consecutive = i.second;
        }*/
    }
};
