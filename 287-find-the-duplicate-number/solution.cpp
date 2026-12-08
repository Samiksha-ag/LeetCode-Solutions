// 34 ms | 65 MB
class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int first=0,second=1;

        while(second<=nums.size()-1)
        {
            if(nums[first]==nums[second])
            return nums[first];

            else
            {
                first++;
                second++;
            }
        }

        return 0;
    }
};