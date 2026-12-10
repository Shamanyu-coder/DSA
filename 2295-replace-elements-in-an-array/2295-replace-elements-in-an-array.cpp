class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> pos;
        
        // Store the initial index of each distinct number
        for (int i = 0; i < nums.size(); ++i) {
            pos[nums[i]] = i;
        }
        
        // Process each replacement in O(1) average time
        for (const auto& op : operations) {
            int oldVal = op[0];
            int newVal = op[1];
            
            int idx = pos[oldVal];
            nums[idx] = newVal;
            
            // Update the map for future operations
            pos.erase(oldVal);
            pos[newVal] = idx;
        }
        
        return nums;
    }
};