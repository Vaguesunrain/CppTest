#ifndef REVERSEWORDS_H
#define REVERSEWORDS_H
#include <iostream>
#include <string>
#include<vector>
using namespace std;
class ReverseWords
{
private:
    /* data */
public:
    string reverseWords(string s);
    ReverseWords(/* args */);
    ~ReverseWords();
};

ReverseWords::ReverseWords(/* args */)
{
}

ReverseWords::~ReverseWords()
{
}



string ReverseWords::reverseWords(string s){
    string result = "";

    string temp = "";
    for (auto start = s.begin();start!=s.end(); ++start)
    {
        if (*start==' ')
        {
            temp =  temp + ' ';
            result = result+temp;
            temp="";
            /* code */
        }
        else
        {
            temp = *start + temp;
        } 
        /* code */
    }
    if (result.length()==0)
    {
        return temp;
        /* code */
    }
    else{
        result = result+temp;
    }

    return result;
    
    


    // for (string::reverse_iterator rit = s.rbegin(); rit != s.rend(); ++rit )
    // {
    //     if (*rit==' ')
    //     { 
    //         temp = ' ' + temp;
    //         turn_front=1;
    //         count++;
    //     }
    //     else{
    //         temp = temp + *rit;
    //         cout<<temp<<endl;
    //     }

    //     if (turn_front==1 || (rit+1==s.rend()&&count!=0))
    //     {
    
    //         result = temp +result;
    //         turn_front=0;
    //         temp="";
    //         /* code */
    //     }
        
    // }
    // if (count==0)
    // {
    //     return temp;
    //     /* code */
    // }

    return result;
}

#endif // REVERSEWORDS_H