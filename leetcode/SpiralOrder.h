#ifndef LEETCODE_SPIRALORDER_H
#define LEETCODE_SPIRALORDER_H

#include <iostream>
#include <vector>
using namespace std;
class SpiralOrder
{
private:
    /* data */
public:
    SpiralOrder(/* args */);
    ~SpiralOrder();
    public: 
        vector<int> spiralOrder(vector<vector<int>>& matrix);
};

SpiralOrder::SpiralOrder(/* args */)
{
}

SpiralOrder::~SpiralOrder()
{
}

vector<int> SpiralOrder:: spiralOrder(vector<vector<int>>& matrix){

    int circle_num=0;
    short direction=0; //0:right, 1:down, 2:left, 3:up
    int total_size=matrix.size()*matrix[0].size();;
cout<< total_size<<endl;
    int row_idex=0,col_index=0;
    vector<int> result;
    while (true)
    {
        if (direction==0)
        {
            
                result.push_back(matrix[circle_num][col_index]);
                total_size--;
                
             
                if (col_index == matrix[0].size()-circle_num-1)
                {
                    cout<<col_index<<"right over"<<endl;
                    direction = 1;
                    row_idex++;//switch to down
                   
                }
                else{
                    col_index++;
                }
                if (total_size==0)
                {
                    return result;
                }
                
        }
        else if (direction==1)
        {
            /* code */
        cout<<"down process"<<endl;
                result.push_back(matrix[row_idex][col_index]);
                total_size--;
                
                if (row_idex == matrix.size()-circle_num-1)
                {
                    cout<<row_idex<<"down over"<<endl;
                    direction = 2;   
                    col_index--;//switch to left
                }
                else{
                    row_idex++;
                }
                if (total_size==0)
                {
                    return result;
                    /* code */
                }
        }
        else if (direction==2)
        {
            /* code */
    
                result.push_back(matrix[row_idex][col_index]);
                total_size--;
                
                if (col_index == circle_num)
                {
                    cout<<col_index<<"left over"<<endl;
                    direction = 3;
                    row_idex--;//switch to up   
                }
                else{
                    col_index--;
                }
                if (total_size==0)
                {
                    return result;
                    /* code */
                }
        }

        else if (direction==3)
        {
            /* code */
                result.push_back(matrix[row_idex][col_index]);
                total_size--;
                
                if (row_idex == circle_num+1)
                {
                    cout<<row_idex<<"up over"<<endl;
                    direction = 0; 
                    circle_num++;
                    col_index++;//switch to right  
                }
                else{
                    row_idex--;
                }
                if (total_size==0)
                {
                    return result;
                    /* code */
                }
        }
     
        else
        {
            /* code */
            cout<<"error"<<endl;  
        }

        /* code */
    }
 
    
    return result;

}
#endif //LEETCODE_SPIRALORDER_H