#include <iostream>
#include "leetcode/ThreeSumClosest.h"
#include<vector>
int main() {
    std::cout << "--- Hello!  Your program is starting  ---" << std::endl;
    
    ThreeSumClosest instance;
    vector<int> height={-84,92,26,19,-7,9,42,-51,8,30,-100,-13,-38};

    int result = instance.threeSumClosest(height,78);
    std::cout << "The maximum area is: " << result << std::endl;
    return 0;
}
