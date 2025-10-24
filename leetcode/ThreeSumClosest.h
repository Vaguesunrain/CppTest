#ifndef TREESUMCLOSEST_H
#define TREESUMCLOSEST_H
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class ThreeSumClosest
{
private:
    /* data */
public:
    ThreeSumClosest(/* args */);
    ~ThreeSumClosest();
    int threeSumClosest(vector<int>& nums, int target) ;
};

int ThreeSumClosest::threeSumClosest(vector<int>& nums, int target) {
    int left=1,right= nums.size()-1;
    int closestSum=1e7;
    int temp=0;
    sort(nums.begin(), nums.end());
    auto update = [&](int a)
    {
        if (abs(target-closestSum)>abs(target - a))
        {
            closestSum = a;
        } 
    };
    for (auto i = 0; i < nums.size(); i++)
    {
        left = i+1;
        right= nums.size()-1;

        while (left<right)
        {   
            temp = nums[i]+nums[left]+nums[right];
            if (temp == target)
            {
                return target;
            }
            update(temp);

            if (temp> target)
            {
                right--;
                /* code */
            }
            else if (temp<target)
            {
                left++;
            }
        }
    }
    return  closestSum;
}


ThreeSumClosest::ThreeSumClosest(/* args */)
{
}

ThreeSumClosest::~ThreeSumClosest()
{
}



#endif // TREESUMCLOSEST_H