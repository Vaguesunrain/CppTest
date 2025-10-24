#ifndef MAXAREA_H
#define MAXAREA_H

#include <vector>
using namespace std;


class MaxArea
{
private:
    /* data */
public:
    MaxArea(/* args */);
    ~MaxArea();
    int maxArea(vector<int>& height);
    int  minHight(int a,int b);
};


int MaxArea::maxArea(vector<int>& height){
    int left=0,right=height.size()-1; 
    int max_area=(right-left)*minHight(height[left],height[right]) ;
    while (true)
    {
        if (left>=right)//finish
        {
            return max_area;
        }
        if (height[left]<height[right])
        {
            left++;
            max_area< (right-left)*minHight(height[left],height[right]) ? max_area=(right-left)*minHight(height[left],height[right]) : max_area;
        }
        else{
            right--;
            max_area< (right-left)*minHight(height[left],height[right]) ? max_area=(right-left)*minHight(height[left],height[right]) : max_area;
        }
    }
       
}

int MaxArea::minHight(int a,int b){
    return a<b?a:b;
}

MaxArea::MaxArea(/* args */)
{
}

MaxArea::~MaxArea()
{
}



#endif