// Double Ended Queue
#include<iostream>
#include<deque>
using namespace std;
int main(){

    deque<int> d = {1, 2, 3 , 4, 5};

    for(int val : d){
        cout<<val<<" ";
    }
    cout<<endl;

    cout<<d[2]<<endl;


// push_back, push_font, pop_back, pop_font, emplace_font, emplace_back, size, erase, clear, begin, end, rbegin, rend, insert, front, back => all are available in list



    return 0;
}