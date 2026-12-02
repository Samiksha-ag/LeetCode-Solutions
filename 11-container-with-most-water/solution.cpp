// 0 ms | 62.7 MB
class Solution {
public:
    int maxArea(vector<int>& height) {
        long long sum=0;
        long long first=0, last=height.size()-1,length,breadth;

        while(first<last)
        {
            length=last-first;
            // if else condition use to take the minimum breadth from first and last.
            if(height[first]>height[last])
            {
                breadth=height[last];
                last--;
            }
            else
            {
                breadth=height[first];
                first++;
            }
            
            if(sum<length*breadth)
            sum=length*breadth;
        }

        return sum;
    }
};