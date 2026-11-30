class Solution {
public:
    int removeElement(vector<int>& nums, int val) {

        vector<int> record;

        for(int i = 0; i < nums.size(); i++){
            if(nums[i] != val){
                record.push_back(nums[i]);
            }
        }

        int k = record.size();

        nums = record;

        return k;
    }
};