class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        std::unordered_set<int> s;

        for (int i = 0; i< nums.size(); ++i){

            if (s.count(nums[i])>0){
                return nums[i];
            }else{
                s.insert(nums[i]);
            }

        }
        return 0;
    }
};
