// 1 ms | 20.6 MB
class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int first=0,second=nums.size()-1;

        while(first<second)
        {
            if(nums[first]%2==0)
            first++;

            else if(nums[second]%2!=0)
            second--;

            else
            {
                swap(nums[first],nums[second]);
                first++;
                second--;

            }
           

        }

        return nums;
    }
};