// 16 ms | 17.4 MB
class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());

        vector<vector<int>> ans;
        int n=nums.size();
        int start,end;

        for(int i=0;i<n-3;i++)
        {
            // handle duplicates
            if(i>0 && nums[i]==nums[i-1])
            continue;

            for(int j=i+1;j<n-2;j++)
            {
                // handle duplicates
                if(j>i+1 && nums[j]==nums[j-1])
                continue;

                long long find= (long long)target - nums[i] - nums[j];
                start=j+1,end=n-1;

                while(start<end)
                {

                    if(nums[start]+nums[end]==find)
                    {
                      ans.push_back({nums[i],nums[j], nums[start], nums[end]});
                    //   handle duplicate for start
                      while(start < end && nums[start] == nums[start + 1])
                      start++;

                    // handle duplicate for end
                      while(start < end && nums[end] == nums[end - 1])
                      end--;

                      start++;
                      end--;
                    }

                    else if(nums[start]+nums[end]>find)
                    end--;
                    else
                    start++;

                }
                


            }
        }

        return ans;



    }
};