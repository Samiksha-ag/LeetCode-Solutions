// 0 ms | 11.7 MB
class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int first=0,second=0;

        while(second<nums.size())
        {
            if(nums[second]!=val)
            {
                nums[first]=nums[second];
                first++;
            }

            second++;
        }

        return first;
    }

};