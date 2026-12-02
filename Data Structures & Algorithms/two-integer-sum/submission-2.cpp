class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> indices;
        for(int i = 0; i < nums.size(); i++){
            indices[nums[i]] = i;
        }
        vector<int> result;
        for(int i = 0; i < nums.size(); i++){
            int complement = target - nums[i];
            if( indices.count(complement) && indices[complement] != i){
                result.push_back(i);
                result.push_back(indices[complement]);
                break;
            }
        }
        return result;
    }
};
